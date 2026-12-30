"""Decompile one function of main.dol to C++ aimed at ProDG (GCC 2.95 -O2). Output is only a candidate: bulk.py compiles
it and keeps it only when the machine code is identical to the original."""
import sys,os,re,struct,itertools,copy
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import match as M, mangle as G

class Unsup(Exception): pass
sx=lambda v,b:(v&((1<<b)-1))-((v>>(b-1)&1)<<b)
MASK=0xffffffff

# ---------------------------------------------------------------- symbols
ADDR={}      # address -> (mangled, demangled or None, size)
def load_symbols():
    dem={}
    for l in open(M.R+'/config/GINE69/symbols_demangled.tsv',encoding='utf-8').read().splitlines()[1:]:
        a,s,sec,n=l.split('\t'); a=int(a,16)
        if n=='COMMON': continue   # a linker section name, not a variable
        if a not in dem or int(s,16)>dem[a][0]: dem[a]=(int(s,16),n,sec)
        if '::' in n and '(' in n:
            q=G.quals(re.sub(r' const$','',n)[:n.index('(')])
            for i in range(1,len(q)): G.CLASSES.add('::'.join(q[:i]))
    for k,(a,s) in M.SYM.items():
        d=dem.get(a); ADDR[a]=(k,d[1] if d and d[1] not in('<default>',) else None,s)
load_symbols()
VSLOT={}     # function address -> vtable slot offset
for k,(a,s) in M.SYM.items():
    if k.startswith('__vt_') and s:
        b=M.rd(a,s) or b''
        for i in range(8,len(b)-3,4):
            f=struct.unpack('>I',b[i:i+4])[0]
            if f in ADDR: VSLOT.setdefault(f,i)

import bisect
_SA=sorted(a for a,(m,d,z) in ADDR.items() if z)
def owner(a):
    """(address, size) of the symbol that contains address a"""
    i=bisect.bisect_right(_SA,a)-1
    if i>=0 and _SA[i]<=a<_SA[i]+ADDR[_SA[i]][2]: return _SA[i],ADDR[_SA[i]][2]
    return a,0
PRIMS={'void','int','long','short','char','float','double','bool','long long','unsigned int','unsigned long','unsigned short','unsigned char','signed char','unsigned long long','unsigned','...'}
def isptr(t): return t.endswith('*') or t.endswith('&')
def isfloat(t): return t in('float','double')
def pointee(t):
    t=t.rstrip()
    if t[-1:] in '*&': t=t[:-1].rstrip()
    t=re.sub(r'\s*\bconst\b','',t).strip(); return t
def sizeof(t): return {'char':1,'signed char':1,'unsigned char':1,'bool':1,'short':2,'unsigned short':2,'double':8,'long long':8}.get(t,4)

def expand(a,w):
    """decode, with update-form loads and stores split into pointer update + access"""
    i=decode(a,w)
    if i.op in('load','store') and i.x[4] and i.A!=1:
        j=decode(a+1,14<<26|i.A<<21|i.A<<16|(w&0xffff)); m=decode(a+2,(w&~0xffff)-(1<<26)); return [j,m] if i.op=='load' or i.x[5]!='r%d'%i.A else [i]
    return [i]
EV=None
def evidence():
    """per function: registers live on entry, and how often callers set each argument register right before calling it"""
    global EV
    if EV is not None: return EV
    import json; p=M.R+'/build/evidence4.json'
    if os.path.exists(p): EV=json.load(open(p)); EV={k:{int(a):v for a,v in d.items()} for k,d in EV.items()}; return EV
    live={}; calls={}; F={}; back={}; cap={}
    fn=[(a,s) for a,(m,d,s) in ADDR.items() if s>=4 and 0x800034A0<=a<0x8031A860 and s%4==0]
    def nargs(a):
        d=ADDR.get(a,(0,None,0))[1]
        if not d or '(' not in d: return 0
        d=re.sub(r' const$','',d); i=d.index('('); return min(8,sum(1 for t in G.split_top(d[i+1:-1]) if t not in('void','...') and not isfloat(t)))
    for a,size in fn:
        I=[]
        for k,w in enumerate(struct.unpack('>%dI'%(size//4),M.rd(a,size))):
            try: I.append(decode(a+4*k,w))
            except Unsup: I.append(None)
        # callers' view
        for n,i in enumerate(I):
            if i is None or i.op!='bl': continue
            got=0; stop='start'
            for j in range(n-1,-1,-1):
                q=I[j]
                if q is None: continue
                if q.op in('bl','blrl'): stop='call'; break
                if q.op in('b','blr'): stop='branch'; break
                for r in q.d:
                    if r[0]=='r' and 3<=int(r[1:])<=10: got|=1<<int(r[1:])
            c=calls.setdefault(i.x,{}); k='%d%s'%(got,stop[0]); c[k]=c.get(k,0)+1
        # liveness on entry
        U=[]; K=[]; Z=[i is not None and i.op=='mr' and not i.rc for i in I]
        va={id(i) for i in I[:30] if i is not None and i.op=='store' and i.A==1 and i.x[5] in('r3','r4','r5','r6','r7','r8','r9','r10')}; va=va if len(va)>=5 else set()   # variadic function saving its argument registers
        for i in I:
            u=k=0
            if i is not None:
                if i.op in('bl','blrl'): k=0x1ff8; u=0 if i.op=='bl' else 8
                else:
                    saved=id(i) in va or i.op=='stmw' or i.op=='store' and i.x[2]==1 and i.D>=13 and i.x[5][0]=='r'
                    if not saved:
                        for r in i.u:
                            if r[0]=='r': u|=1<<int(r[1:])
                    for r in i.d:
                        if r[0]=='r': k|=1<<int(r[1:])
            U.append(u); K.append(k)
        J=[None if i is None else ('b',(i.x-a)//4) if i.op=='b' else ('bc',(i.x[2]-a)//4) if i.op=='bc' else ('blr',) if i.op=='blr' else ('bl',i.x) if i.op=='bl' else None for i in I]
        F[a]=(U,K,Z,J); d0=ADDR[a][1] or ''; cap[a]=0x7f8 if '...' not in d0 else ((1<<nargs(a)+('::' in d0.split('(')[0]))-1)<<3   # variadic functions save every argument register
        for x in J:
            if x and x[0]=='bl': back.setdefault(x[1],set()).add(a)
    # which argument registers a function reads, including those it only hands on to the functions it calls
    todo=list(F); live={a:0 for a in F}; inq=set(todo)
    while todo:
        a=todo.pop(); inq.discard(a); U,K,Z,J=F[a]; n=len(U); L=[0]*(n+1); ch=True; it=0
        while ch and it<30:
            ch=False; it+=1
            for k in range(n-1,-1,-1):
                j=J[k]; o=L[k+1] if k+1<n else 0; u=U[k]
                if j is not None:
                    if j[0]=='b': t=j[1]; o=L[t] if 0<=t<n else 0
                    elif j[0]=='bc': t=j[1]; o|=L[t] if 0<=t<n else 0
                    elif j[0]=='blr': o=0
                    else: u=live.get(j[1],8)
                v=(0 if Z[k] and not o&K[k] else u)|(o&~K[k])
                if v!=L[k]: L[k]=v; ch=True
        v=L[0]&cap[a]|live[a]
        if v!=live[a]:
            live[a]=v
            for q in back.get(a,()):
                if q not in inq: inq.add(q); todo.append(q)
    EV=dict(live=live,calls=calls); json.dump(EV,open(p+'.%d'%os.getpid(),'w')); os.replace(p+'.%d'%os.getpid(),p); return EV
RT=None
def returns(a):
    """does the function return a value, judged by its own code and by all its callers? (tools/rettypes.py) An ignored result still changes the order of the caller's instructions"""
    global RT
    if RT is None:
        import json; p=M.R+'/build/rettypes.json'; RT=json.load(open(p)) if os.path.exists(p) else dict(ret={},used={}); RT={k:{int(a):t for a,t in d.items()} for k,d in RT.items()}; p=M.R+'/build/retlearn.json'
        if os.path.exists(p): RT['ret'].update({int(a,16):'void' for a in json.load(open(p))['void']})
    return RT['ret'].get(a,'void')
def result_used(a): returns(a); return RT['used'].get(a)
FIX={}  # address -> attributes corrected after the first guess failed
class Retry(Unsup): pass
OBJT={}   # address of a global object -> class whose methods are called on it
def refix(a,why,**k):
    if all(FIX.get(a,{}).get(x)==v for x,v in k.items()): raise Unsup(why)
    FIX.setdefault(a,{}).update(k); Sig.cache.pop(a,None); raise Retry(why)
class Sig:
    """what the demangled name says about a function, plus a liveness-based guess at static-ness"""
    cache={}
    def __new__(cls,addr):
        if addr in cls.cache: return cls.cache[addr]
        o=super().__new__(cls); cls.cache[addr]=o; o.init(addr); return o
    def init(s,addr):
        s.addr=addr; s.mangled,dem,s.size=ADDR.get(addr,('fn_%08X'%addr,None,0)); s.dem=dem; s.cls=None; s.args=None; s.const=False; s.name=s.mangled; s.static=False; s.hidden=False; s.ctor=s.dtor=False; s.c=True
        if not dem or '(' not in dem: return
        s.c=False; n=dem; s.const=n.endswith(' const'); n=n[:-6] if s.const else n; d=0
        for i in range(len(n)-1,-1,-1):
            d+=(n[i]==')')-(n[i]=='(')
            if d==0: break
        head,ar=n[:i],n[i+1:-1]; s.args=[a for a in G.split_top(ar) if a!='void']; q=G.quals(head); s.name=q[-1]; s.cls='::'.join(q[:-1]) or None
        if s.cls:
            last=re.sub(r'<.*','',q[-2]); s.ctor=s.name==last; s.dtor=s.name=='~'+last
            nint=sum(1 for a in s.args if not isfloat(a)); ev=evidence(); live=ev['live'].get(addr,0); mx=max([r for r in range(3,11) if live>>r&1],default=2); need=3+nint
            va='...' in s.args; s.hidden=not va and not s.dtor and mx>=need+1 and bool(live>>(need+1)&1)
            if not(s.const or s.ctor or s.dtor or addr in VSLOT or s.hidden or va or need>10):
                tot=yes=0
                for k,n in ev['calls'].get(addr,{}).items():
                    got=int(k[:-1]); hit=got>>need&1 if nint else got>>3&1
                    if not hit and k[-1]!='c': continue  # may be passed through unchanged
                    w=n if nint or hit else n*0.4; tot+=w; yes+=w*hit
                if mx==need or (nint==0 and live&8): s.static=False
                elif tot: s.static=yes*2<tot
                elif nint: s.static=mx==need-1 and not(live&8 and not isptr(next(a for a in s.args if not isfloat(a))) and s.deref3())
                else: s.static=False
        elif s.args is not None and '...' not in s.args:
            nint=sum(1 for a in s.args if not isfloat(a)); live=evidence()['live'].get(addr,0); s.hidden=0<nint<8 and bool(live>>(3+nint)&1)
        for k,v in FIX.get(addr,{}).items(): setattr(s,k,v)
        if s.cls and re.match(r'operator\W',s.name): s.static=False
        s.unsure=s.static
    def deref3(s):
        for k,w in enumerate(struct.unpack('>%dI'%(s.size//4),M.rd(s.addr,s.size//4*4))[:12]):
            try: i=decode(s.addr+4*k,w)
            except Unsup: return False
            if i.op in('load','store') and i.x[2]==3: return True
            if 'r3' in i.d or i.op in('bl','blrl'): return False
        return False

# ---------------------------------------------------------------- decoding
LOADS={32:('unsigned long',4),34:('unsigned char',1),40:('unsigned short',2),42:('short',2),48:('float',4),50:('double',8)}
STORES={36:('unsigned long',4),38:('unsigned char',1),44:('short',2),52:('float',4),54:('double',8)}
XL={23:32,87:34,279:40,343:42,535:48,599:50}; XS={151:36,215:38,407:44,663:52,727:54}
class I:
    __slots__='a w op D A B im d u x rc'.split()
    def __repr__(s): return '%08x %s %s'%(s.a,s.op,s.x)
def decode(a,w):
    i=I(); i.a=a; i.w=w; o=w>>26; D=w>>21&31; A=w>>16&31; B=w>>11&31; im=w&0xffff; si=sx(im,16); i.D,i.A,i.B,i.im=D,A,B,si; i.d=[]; i.u=[]; i.x=None; i.rc=False
    r=lambda n:'r%d'%n; f=lambda n:'f%d'%n
    def S(op,d=(),u=(),x=None): i.op=op; i.d=list(d); i.u=list(u); i.x=x; return i
    if o in LOADS or (o-1 in LOADS and o&1):
        up=o not in LOADS; t,n=LOADS[o-up]; dst=f(D) if o>=48 else r(D); return S('load',[dst]+([r(A)] if up else []),[r(A)] if A else [],(t,n,A,si,up))
    if o in STORES or (o-1 in STORES and o&1):
        up=o not in STORES; t,n=STORES[o-up]; src=f(D) if o>=52 else r(D); return S('store',[r(A)] if up else [],[src]+([r(A)] if A else []),(t,n,A,si,up,src))
    if o==46: return S('lmw',[r(k) for k in range(D,32)],[r(A)],si)
    if o==47: return S('stmw',[],[r(k) for k in range(D,32)]+[r(A)],si)
    if o==14 and A==13: return S('sda',[r(D)],[],(M.SDA+si)&MASK)
    if o==14: return S('li',[r(D)],[],si) if A==0 else S('addi',[r(D)],[r(A)],si)
    if o==15: return S('li',[r(D)],[],im<<16) if A==0 else S('addi',[r(D)],[r(A)],sx(im<<16,32))
    if o==7: return S('muli',[r(D)],[r(A)],si)
    if o==8: return S('subfic',[r(D),'ca'],[r(A)],si)
    if o in(12,13): i.rc=o==13; return S('addic',[r(D),'ca']+(['c0'] if o==13 else []),[r(A)],si)
    if o==10: return S('cmp',['c%d'%(D>>2)],[r(A)],('u',im))
    if o==11: return S('cmp',['c%d'%(D>>2)],[r(A)],('s',si))
    if o in(24,25,26,27,28,29):
        v=im<<16 if o&1 else im; k={24:'|',25:'|',26:'^',27:'^',28:'&',29:'&'}[o]
        if w==0x60000000: return S('nop')
        i.rc=o>=28; return S('biti',[r(A)]+(['c0'] if o>=28 else []),[r(D)],(k,v))
    if o==21: i.rc=bool(w&1); return S('rlwinm',[r(A)]+(['c0'] if w&1 else []),[r(D)],(B,w>>6&31,w>>1&31))
    if o==20: i.rc=bool(w&1); return S('rlwimi',[r(A)]+(['c0'] if w&1 else []),[r(A),r(D)],(B,w>>6&31,w>>1&31))
    if o==18: return S('bl' if w&1 else 'b',[],[],(a+sx(w&0x3fffffc,26))&MASK)
    if o==16: return S('bc',[],[],(D,A,(a+sx(w&0xfffc,16))&MASK))
    if o==19:
        xo=w>>1&0x3ff
        if w==0x4e800020: return S('blr')
        if w==0x4e800021: return S('blrl',[],['lr'])
        if xo==16 and not w&1: return S('bclr',[],[],(D,A))
        if xo==0: return S('mcrf',['c%d'%(D>>2),'q%d'%(D>>2)],['c%d'%(A>>2)])
        if xo in(449,193,289,33,257): return S('crop',['q%d'%(D>>2)],['c%d'%(A>>2)],(xo,D,A,B))
        raise Unsup('op19.%d'%xo)
    if o==31:
        xo=w>>1&0x3ff; i.rc=bool(w&1); c=['c0'] if w&1 else []
        if xo in XL: t,n=LOADS[XL[xo]]; return S('loadx',[f(D) if xo>500 else r(D)],[r(A),r(B)],(t,n))
        if xo in XS: t,n=STORES[XS[xo]]; src=f(D) if xo>500 else r(D); return S('storex',[],[src,r(A),r(B)],(t,n))
        if xo==444 and D==B==A and w&1: i.rc=False; return S('cmp',['c0'],[r(D)],('s',0))
        if xo==444: return S('mr',[r(A)]+c,[r(D)]) if D==B else S('bin',[r(A)]+c,[r(D),r(B)],'|')
        if xo==266: return S('bin',[r(D)]+c,[r(A),r(B)],'+')
        if xo==40: return S('bin',[r(D)]+c,[r(B),r(A)],'-')
        if xo==235: return S('bin',[r(D)]+c,[r(A),r(B)],'*')
        if xo==491: return S('bin',[r(D)]+c,[r(A),r(B)],'/')
        if xo==459: return S('bin',[r(D)]+c,[r(A),r(B)],'u/')
        if xo in(28,316): return S('bin',[r(A)]+c,[r(D),r(B)],{28:'&',316:'^'}[xo])
        if xo==60: return S('bin',[r(A)]+c,[r(D),r(B)],'&~')
        if xo==124: return S('not',[r(A)]+c,[r(D)]) if D==B else S('bin',[r(A)]+c,[r(D),r(B)],'~|')
        if xo==24: return S('bin',[r(A)]+c,[r(D),r(B)],'<<')
        if xo==536: return S('bin',[r(A)]+c,[r(D),r(B)],'u>>')
        if xo==792: return S('bin',[r(A),'ca']+c,[r(D),r(B)],'>>')
        if xo==824: return S('srawi',[r(A),'ca']+c,[r(D)],B)
        if xo==202: return S('addze',[r(D)]+c,[r(A),'ca'])
        if xo==104: return S('neg',[r(D)]+c,[r(A)])
        if xo==954: return S('ext',[r(A)]+c,[r(D)],'signed char')
        if xo==922: return S('ext',[r(A)]+c,[r(D)],'short')
        if xo==138: return S('adde',[r(D)]+c,[r(A),r(B),'ca'])
        if xo==136: return S('subfe',[r(D)]+c,[r(A),r(B),'ca'])
        if xo==8: return S('subfc',[r(D),'ca']+c,[r(A),r(B)])
        if xo==75: return S('mulhw',[r(D)]+c,[r(A),r(B)])
        if xo==11: return S('mulhwu',[r(D)]+c,[r(A),r(B)])
        if xo==144: return S('mtcrf',[],[])
        if xo==0: return S('cmpr',['c%d'%(D>>2)],[r(A),r(B)],'s')
        if xo==32: return S('cmpr',['c%d'%(D>>2)],[r(A),r(B)],'u')
        if xo==19: return S('mfcr',[r(D)],['c%d'%k for k in range(8)]+['q%d'%k for k in range(8)])
        if xo==339 and A==8: return S('mflr',[r(D)],['lr'])
        if xo==467 and A==8: return S('mtlr',['lr'],[r(D)])
        if xo==467 and A==9: return S('mtctr',['ctr'],[r(D)])
        raise Unsup('op31.%d'%xo)
    if o in(59,63):
        x5=w>>1&31; C=w>>6&31; xo=w>>1&0x3ff; t='float' if o==59 else 'double';
        if o==63 and x5<16:
            if xo==0: return S('fcmp',['c%d'%(D>>2)],[f(A),f(B)])
            if xo==72: return S('fmr',[f(D)],[f(B)])
            if xo==40: return S('fneg',[f(D)],[f(B)])
            if xo==264: return S('fabs',[f(D)],[f(B)])
            if xo==12: return S('frsp',[f(D)],[f(B)])
            if xo==15: return S('fctiwz',[f(D)],[f(B)])
            raise Unsup('op63.%d'%xo)
        if x5 in(18,20,21): return S('fbin',[f(D)],[f(A),f(B)],({18:'/',20:'-',21:'+'}[x5],t))
        if x5==25: return S('fbin',[f(D)],[f(A),f(C)],('*',t))
        if x5 in(28,29,30,31): return S('fma',[f(D)],[f(A),f(C),f(B)],({28:'-',29:'+',30:'n-',31:'n+'}[x5],t))
        raise Unsup('fp.%d'%x5)
    raise Unsup('op%d'%o)

# ---------------------------------------------------------------- expressions
class N:
    __slots__='k a t'.split()
    def __init__(s,k,*a,t='long'): s.k=k; s.a=a; s.t=t
class Struct:
    def __init__(s,name): s.name=name; s.f={}; s.vptr=None; s.virt={}; s.real=not name.startswith('S_'); s.meth={}; s.stat={}
class Field:
    def __init__(s,own,off,t,n): s.own=own; s.off=off; s.t=t; s.n=n; s.st=None
class Var:
    def __init__(s,name,t): s.name=name; s.t=t; s.st=None; s.arg=False

CLIB={**{k:('float','float') for k in 'sqrtf sinf cosf tanf asinf acosf atanf floorf ceilf fabsf expf logf log10f'.split()},**{k:('float,float','float') for k in 'atan2f fmodf powf'.split()},**{k:('double','double') for k in 'sqrt sin cos tan asin acos atan floor ceil exp log log10'.split()},**{k:('double,double','double') for k in 'atan2 fmod pow'.split()},'strcpy':('char *,const char *','char *'),'strcat':('char *,const char *','char *'),'strcmp':('const char *,const char *','int'),'strncmp':('const char *,const char *,unsigned int','int'),'strncpy':('char *,const char *,unsigned int','char *'),
 'strlen':('const char *','unsigned int'),'memcpy':('void *,const void *,unsigned int','void *'),'memset':('void *,int,unsigned int','void *'),'memcmp':('const void *,const void *,unsigned int','int'),'strchr':('const char *,int','char *'),'strstr':('const char *,const char *','char *'),'memmove':('void *,const void *,unsigned int','void *'),'Mat44T_Mult_Vec4':('void *,void *,void *','void')}
G.CLASSES.update(('EXMapOn','ex::RGBA','ex::XRGBA','_EXGEOCOMMONOBJECTDEF'))
FIXED={'EXVector':16,'EXMaths::vec_xyzw':16,'EXMaths::quat_xyzw':16,'EXMaths::mat_44':64,'EXQuat':16,'EXMatrix':64,'EXRect':16,'EXMapOn':2,'ex::RGBA':4}
CLIB.setdefault('PSMTX44Identity',('char *','void')); CLIB.setdefault('PSMTX44Concat',('char *,char *,char *','void'))
FIXED.update({'EXString':4,'EXWString':4,'EXVector2':8,'EXPoint':8,'EXQuaternion':16}); G.CLASSES.update(('EXString','EXWString','EXVector2','EXPoint','EXQuaternion'))
try: EXTENT={k:v for k,v in __import__('json').load(open(M.R+'/build/extent.json')).items() if k not in FIXED}
except Exception: EXTENT={}
try: HRET={a:t for t,L in __import__('json').load(open(M.R+'/config/GINE69/returns.json')).items() for a in L}   # what each function writes through the hidden pointer
except Exception: HRET={}
def hrt(g):
    """class returned through the hidden pointer, as far as the name tells it"""
    n=g.name; a=' '.join(g.args or []); c=g.cls or ''
    if n in('GetMapOn','GetConnectingMapOn'): return 'EXMapOn'
    if n in('GetRect','FitInToRect','IntersectRect','GetProgramButRect'): return 'EXRect'
    if n=='operator+' and 'EXWString' in a: return 'EXWString'
    if n=='operator+' and 'EXString' in a: return 'EXString'
    if n in('FontTextSize','FontCharSize') or n in('WndToPrim','PrimToWnd') and 'EXVector2' in a: return 'EXVector2'
    if n in('WndToPrim','PrimToWnd') and 'EXPoint' in a: return 'EXPoint'
    if n in('GetFearColour','GetCurrentColourRGBA','GetTextureColour'): return 'ex::RGBA'
    if c=='EXMaths::mat_44': return c
    if n in('GetDatum_CalcMatrix','GetDatum_CalcMatrixSP','CalcMatrix'): return 'EXMatrix'
    if c=='EXQuaternion' and n=='Inverse': return c
    if n=='slerp': return 'EXMaths::quat_xyzw'
    if n in('MultiplyVector','Min','Max') and c.startswith('EXMaths::'): return 'EXMaths::vec_xyzw'
    return HRET.get(g.addr)
def indep(a,b):
    if a[4] and b[4] or a[4] and (b[2] or b[3]) or b[4] and (a[2] or a[3]): return False
    if a[1]&(b[0]|b[1]) or b[1]&a[0]: return False
    hit=lambda w,m:bool(w) and bool(m) and ('?' in w or '?' in m or bool(w&m))
    return not(hit(a[3],b[2]|b[3]) or hit(b[3],a[2]))
class Dec:
    def walk(s,n):
        """all expression nodes below a statement or expression"""
        if isinstance(n,(list,tuple)):
            for q in n: yield from s.walk(q)
        elif isinstance(n,N):
            yield n; yield from s.walk(n.a)
    def byvalue(s,l):
        """class arguments passed by value: fold the statement that builds the temporary into the call; class results likewise"""
        k=0
        if s.hid is not None: l=s.vectors(l,{'ret_'})
        while k<len(l):
            for n in [n for n in s.walk(l[k]) if n.k=='byval' and n.a[0].k!='val']:
                L=n.a[0]
                while L.k=='cast': L=L.a[1]
                if L.k!='lea': raise Unsup('struct by value call')
                v=L.a[0]; t=n.a[1]
                if v.t.startswith('S_l') or FIXED.get(v.t)==FIXED.get(t,0): v.t=t
                pre=s.vectors(l[:k],{v.name}); l=pre+l[k:]; k=len(pre); on=lambda q:q.k=='lea' and q.a[0] is v; hit=None
                for q in range(k-1,-1,-1):
                    x=l[q]; e=x[1] if x[0] in('do','=') else None
                    if e is None: continue
                    if x[0]=='do' and e.k=='hcall' and e.a[0] is v: r=e.a[1]; r.t=t; hit=q
                    elif x[0]=='do' and e.k=='ctor' and on(e.a[1]): r=N('temp',e.a[0].cls,e.a[2],t=t); hit=q
                    elif x[0]=='do' and e.k=='vctor' and e.a[0] is v: r=N('temp','EXVector',e.a[1],t=t); hit=q
                    elif x[0]=='=' and e.k=='sobj' and on(e.a[0]): r=x[2]; r=N('sobj',r.a[0],t,t=t); hit=q; s.st(t); s.vcopy|=t=='EXVector'
                    elif x[0]=='do' and e.k=='call' and e.a[1].name=='operator=' and e.a[1].cls==t and e.a[2] is not None and on(s.bare(e.a[2])) and len(e.a[3])==1 and e.a[3][0].k=='deref': r=N('sobj',e.a[3][0].a[1],t,t=t); hit=q; s.copyas.add(t)
                    if hit is not None: break
                def ent(x):
                    """(offset, type, size, value) of a store into the temporary"""
                    if x[0]!='=': return None
                    e=x[1]
                    if e.k=='m' and on(e.a[1]): return e.a[0].off,e.a[0].t,e.a[0].n,x[2]
                    if e.k=='raw' and on(s.bare(e.a[0])): return e.a[1],e.a[2],sizeof(e.a[2]),x[2]
                    if e.k=='var' and e.a[0] is v and v.t in PRIMS: return 0,v.t,sizeof(v.t),x[2]
                    if e.k=='elem' and e.a[0] is v and isinstance(e.a[1],int) and e.t in PRIMS: return e.a[1]*sizeof(e.t),e.t,sizeof(e.t),x[2]
                    return None
                uses=lambda x:any(z.k in('lea','var','elem') and z.a and z.a[0] is v for z in s.walk(x))
                if hit is None or hit is not None and any(uses(x) for x in l[hit+1:k]):
                    F=[]; got=set()
                    for q in range(k-1,-1,-1):
                        w=ent(l[q])
                        if w is None:
                            if uses(l[q]): break
                            continue
                        if uses([w[3]]) or w[0] in got: break
                        got.add(w[0]); F.append(q)
                    W=sorted((ent(l[q]) for q in F),key=lambda z:z[0])
                    if F and W[0][0]==0 and all(a[0]+a[2]==b[0] for a,b in zip(W,W[1:])) and (hit is None and any(uses(l[q]) for q in range(k) if q not in F) or hit is not None or any(l[q][1].k in('var','elem') for q in F)) and W[-1][0]+W[-1][2]>=FIXED.get(t,0):
                        e=W[0][3]
                        if len(W)==1 and e.k in('m','g') and e.a[0].n==W[0][2] and not s.o['rs']: r=N('sobj',N('addr',e,t=e.t+' *'),t,t=t); z=s.st(t); z.f.setdefault(0,Field(z,0,W[0][1],W[0][2]))
                        elif t=='EXVector': r=N('temp',t,[w[3] for w in W],t=t); s.st(t); s.vctor=True
                        else:
                            r=N('temp',t,[w[3] for w in W],t=t); s.valctor.setdefault(t,{})[tuple(w[1] for w in W)]=[(w[0],w[1]) for w in W]; z=s.st(t); [z.f.setdefault(w[0],Field(z,w[0],w[1],w[2])) for w in W]
                        z=s.st(t)
                        if t not in FIXED: z.size=W[-1][0]+W[-1][2] if getattr(z,'size',1<<30)==1<<30 else max(W[-1][0]+W[-1][2],z.size)
                        n.a=(N('val',r,t=t),t); l=[x for q,x in enumerate(l) if q not in F]; k-=len(F)
                        if not any(uses(x) for x in l): s.inits.add(v.name)
                        continue
                if hit is None:   # written member by member: a copy of another object, or a constructor call
                    F=[q for q in range(k) if l[q][0]=='=' and l[q][1].k in('m','raw') and on(l[q][1].a[1] if l[q][1].k=='m' else s.bare(l[q][1].a[0]))]
                    if not F or any(z.k=='lea' and z.a[0] is v for q in range(k) if q not in F for z in s.walk(l[q])) or any(on(z) for q in F for z in s.walk(l[q][2])): raise Unsup('struct by value call')
                    W=sorted(((l[q][1].a[0].off,l[q][1].a[0].t,l[q][1].a[0].n,l[q][2]) if l[q][1].k=='m' else (l[q][1].a[1],l[q][1].a[2],sizeof(l[q][1].a[2]),l[q][2]) for q in F),key=lambda z:z[0]) if len({q for q in F})==1 or True else None
                    size=W[-1][0]+W[-1][2]; e=W[0][3]
                    if len(W)==1 and W[0][0]==0 and e.k=='m' and e.a[0].n==W[0][2] and e.a[0].off==0 and isptr(e.a[1].t) and pointee(e.a[1].t)==t: r=N('sobj',e.a[1],t,t=t)
                    elif len(W)==1 and W[0][0]==0 and e.k in('m','g') and e.a[0].n==W[0][2] and not s.o['rs']: r=N('sobj',N('addr',e,t=e.t+' *'),t,t=t)
                    else: r=N('temp',t,[w[3] for w in W],t=t); s.valctor.setdefault(t,{})[tuple(w[1] for w in W)]=[(w[0],w[1]) for w in W]
                    z=s.st(t); [z.f.setdefault(w[0],Field(z,w[0],w[1],w[2])) for w in W if r.k=='temp' or not z.f]
                    if t not in FIXED: z.size=size if getattr(z,'size',1<<30)==1<<30 else max(size,z.size)
                    n.a=(N('val',r,t=t),t); s.inits.add(v.name); l=[x for q,x in enumerate(l) if q not in F]; k-=len(F); continue
                if any(z.k=='lea' and z.a[0] is v for x in l[hit+1:k] for z in s.walk(x)): raise Unsup('struct by value call')
                n.a=(N('val',r,t=t),t)
                if not any(z.k=='lea' and z.a[0] is v for x in l[:hit] for z in s.walk(x)): s.inits.add(v.name); s.tmpv.add(v.name)
                z=s.st(t); z.size=v.size//8*8 if t not in FIXED and v.size>=8 and getattr(z,'size',1<<30)>=v.size else getattr(z,'size',1<<30); l=l[:hit]+l[hit+1:]; k-=1
            k+=1
        return l
    def bare(s,n):
        while n.k in('cast','sgn'): n=n.a[1] if n.k=='cast' else n.a[0]
        return n
    def result_object(s,order):
        """function returning a class through a hidden pointer: the writes to it become the return expression"""
        v=s.hid; isv=lambda n:n.k=='var' and n.a[0] is v or n.k=='cast' and isv(n.a[1]); RV={}; T=None
        for o in order:
            l=s.S[o.i]; hit=[q for q,x in enumerate(l) if any(n.k=='var' and n.a[0] is v for n in s.walk(x))]
            hit=[q for q,x in enumerate(l) if x[0]=='do' and x[1].k in('hcall','vctor') and x[1].a[0] is v]+hit
            if not hit: continue
            x=l[hit[0]]; e=x[1]
            if len(hit)==1 and x[0]=='do' and e.k=='hcall': r=e.a[1]; t='S_res' if r.t in('S_res','void','long') else r.t
            elif len(hit)==1 and x[0]=='do' and e.k=='ctor' and isv(e.a[1]): t=e.a[0].cls; r=N('temp',t,e.a[2],t=t)
            elif len(hit)==1 and x[0]=='do' and e.k=='vctor' and e.a[0] is v: t='EXVector'; r=N('temp',t,e.a[1],t=t)
            elif len(hit)==1 and x[0]=='=' and e.k=='sobj' and isv(e.a[0]): t=e.a[1]; r=x[2]; s.vcopy|=t=='EXVector' and s.vassign
            elif all(l[q][0]=='=' and l[q][1].k=='m' and isv(l[q][1].a[1]) for q in hit):
                f=sorted(hit,key=lambda q:l[q][1].a[0].off); e=l[f[0]][2]; t='S_res'
                if len(f)==1 and e.k in('m','g') and e.a[0].n==4 and l[f[0]][1].a[0].n==4 and not s.o['rs']: r=N('sobj',N('addr',e,t='unsigned long *'),t,t=t)
                else: r=N('temp',t,[l[q][2] for q in f],t=t); s.resctor=[(l[q][1].a[0].off,l[q][1].a[0].t) for q in f]
            else: raise Unsup('returns struct')
            if any(q not in hit and not(x[0]=='do' and x[1].k=='dtor') for q,x in enumerate(l) if q>max(hit)): raise Unsup('returns struct')
            if T not in(None,t): raise Unsup('returns struct')
            n=o; seen=0
            while n.t[0]=='goto' and seen<20:
                n=next(z for z in order if z.i==n.t[1]); seen+=1
                if s.S[n.i]: raise Unsup('returns struct')
            if n.t[0]!='ret': raise Unsup('returns struct')
            T=t; RV[o.i]=r; s.S[o.i]=[x for q,x in enumerate(l) if q not in hit]
        if T is None: raise Unsup('returns struct')
        s.rtype=T; s.st(T)
        for o in order:
            if o.i in RV: o.t=('ret',)
        ok=set(); st=[order[0].i]; by={o.i:o for o in order}
        while st:
            k=st.pop()
            if k in ok: continue
            ok.add(k); t=by[k].t; st+=[x for x in (t[3:] if t[0]=='cond' else t[1:]) if x!='ret']
            if t[0]=='ret' and k not in RV or t[0]=='cond' and 'ret' in t[3:]: raise Unsup('returns struct')
        s.RV=RV; return [o for o in order if o.i in ok]
    def vecenv(s,l):
        """how the float fields read and written in a list of statements are addressed"""
        def base(n):  # (key, offset, address node) of a float field access
            if n.k=='rawx' and n.t=='float':   # first element through base + index, the others through their sum
                for v,(x,y) in SUM.items():
                    if s.same(s.bare(n.a[0]),x) and s.same(s.bare(n.a[1]),y) or s.same(s.bare(n.a[0]),y) and s.same(s.bare(n.a[1]),x): return N('var',v,t=v.t),0
                return None
            if n.k=='raw' and n.t=='float' and n.a[0].k=='gaddr': return N('gaddr',n.a[0].a[0],0,t='char *'),n.a[0].a[1]+n.a[1]
            if n.k!='m' or n.a[0].t!='float': return None
            if n.a[1].k=='cast': return s.bare(n.a[1]),n.a[0].off
            if n.a[1].k=='obj': z=n.a[1].a[0]; return z.a[0],z.a[1]+n.a[0].off
            if n.a[1].k=='var' and n.a[1].a[0] in A: return A[n.a[1].a[0]][0],A[n.a[1].a[0]][1]+n.a[0].off
            return n.a[1],n.a[0].off
        A={}; W={v:w for w,v in s.wv.items()}; SUM={}
        for x in l:
            e=s.bare(x[2]) if x[0]=='set' else None
            if e is not None and e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is None and x[1] in W and len(s.web[W[x[1]]])==1: SUM[x[1]]=(s.bare(e.a[1]),s.bare(e.a[2]))
        for x in l:
            e=s.bare(x[2]) if x[0]=='set' else None
            if e is not None and e.k=='padd' and s.bare(e.a[0]).k in('var','lea') and x[1] in W and len(s.web[W[x[1]]])==1: A[x[1]]=(s.bare(e.a[0]),e.a[1])
            elif e is not None and e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is not None and s.bare(e.a[1]).k=='var' and x[1] in W and len(s.web[W[x[1]]])==1: A[x[1]]=(s.bare(e.a[1]),sx(s.const(e.a[2]),32))
        for v,w in W.items():
            if v in A or v in SUM or len(s.web[w])!=1: continue
            i=s.defs[s.web[w][0]][0]
            if i is None or i.op!='addi' or not i.A or i.A==1 or not i.x: continue
            d=s.use.get((i.a,'r%d'%i.A)); d=next(iter(d)) if d and len(d)==1 else None
            if d is None or len(s.web[s.webof[d]])!=1: continue
            try: e=s.bare(s.val(i.a,'r%d'%i.A))
            except Exception: continue
            if e.k in('var','lea'): A[v]=(e,i.x)
        EQ={}
        def refresh(l):
            EQ.clear(); s.eqc={}
            for i,x in enumerate(l):
                if x[0]=='set' and x[1].t=='float' and x[2].k in('m','rawx','raw') and x[1] in W and len(s.web[W[x[1]]])==1:
                    z=base(x[2])
                    if z: EQ.setdefault(x[1],[]).append((z[0],z[1],i))
                elif x[0]=='=' and x[2].k=='var' and x[2].t=='float':
                    z=base(x[1])
                    if z: EQ.setdefault(x[2].a[0],[]).append((z[0],z[1],i))
                elif x[0]=='do' and x[1].k=='vctor':
                    for k,z in enumerate(x[1].a[1]):
                        if z.k=='var' and z.t=='float': EQ.setdefault(z.a[0],[]).append((N('lea',x[1].a[0],t=x[1].a[0].t+' *'),4*k,i))
                        elif z.k=='fc': s.eqc.setdefault(z.a[0],[]).append((N('lea',x[1].a[0],t=x[1].a[0].t+' *'),4*k,i))
                elif x[0]=='=' and x[1].k=='sobj' and x[2].k=='sobj' and x[1].t=='EXVector':
                    f=lambda a:(s.bare(a.a[0]),a.a[1]) if a.k=='padd' else (s.bare(a),0)
                    a,b=f(x[2].a[0]),f(x[1].a[0])
                    for v in EQ:
                        for z in list(EQ[v]):
                            if z[2]<i and 0<=z[1]-a[1]<16 and s.same(z[0],a[0]): EQ[v].append((b[0],b[1]+z[1]-a[1],i))
        refresh(l)
        def places(y,before=1<<30):
            y=s.bare(y); b=base(y); r=[(b[0],b[1],-1)] if b else []
            return r+[z for z in EQ.get(y.a[0],()) if z[2]<before] if y.k=='var' else r+[z for z in s.eqc.get(y.a[0],()) if z[2]<before] if y.k=='fc' else r
        def srcs(v,before=1<<30,no=None):   # where three or four values were loaded from, when that is one vector: the latest place
            Ps=[places(y,before) for y in v]
            if not all(Ps): return None
            c=[]
            for k,o,i in Ps[0]:
                if no and s.same(k,no[0]) and o==no[1]: continue
                m=[next((z[2] for z in reversed(Pq) if z[1]==o+4*q and s.same(k,z[0])),None) for q,Pq in enumerate(Ps)]
                if None not in m: c.append((max(m),len(c),(k,o)))
            if not c: return None
            k,o=max(c,key=lambda z:z[:2])[2]; return [(k,o+4*q) for q in range(len(v))]
        gone={}
        cnt={}
        def note(n):
            if n.k=='var': gone[n.a[0]]=gone.get(n.a[0],0)+1
            if n.k=='m' and s.bare(n.a[1]).k=='var' and s.bare(n.a[1]).a[0] in A: v=s.bare(n.a[1]).a[0]; cnt[v]=cnt.get(v,0)+1
        s.eqnew=refresh; s.places=places; return base,srcs,EQ,A,W,cnt,gone,note
    def vectors(s,l,only=None):
        """four float stores that fill an EXVector: inline constructor (locals) or inline assignment (copies)"""
        base,srcs,EQ,A,W,cnt,gone,note=s.vecenv(l)
        done=True
        while done:
            done=False; G4={}; s.eqnew(l)
            for q,x in enumerate(l):
                b=base(x[1]) if x[0]=='=' else None
                if b is None: continue
                for r in G4.values():
                    if s.same(r[0],b[0]) and b[1] not in r[1]: r[1][b[1]]=q; break
                else: G4[q]=[b[0],{b[1]:q}]
            CA=[]; al={o for _,o in A.values()}
            for bn,O in G4.values():
                for o in sorted(O):
                    if all(o+k in O for k in(4,8,12)) and max(O[o+k] for k in(0,4,8,12))-min(O[o+k] for k in(0,4,8,12))<24:
                        copy=srcs([l[O[o+k]][2] for k in(0,4,8,12)],min(O[o+k] for k in(0,4,8,12)),(bn,o)) is not None
                        CA.append((not copy,o not in al,o,bn,{k:O[o+k] for k in(0,4,8,12)}))
            CA.sort(key=lambda x:x[:3])
            for _,_,off,bn,m in CA:
                if len(m)!=4: continue
                hv=bn.k=='var' and bn.a[0] is s.hid and s.hid is not None and off==0
                if only is not None and not(hv or bn.k=='lea' and bn.a[0].name in only): continue
                ix=[m[0],m[4],m[8],m[12]]; vals=[l[q][2] for q in ix]; src=srcs(vals,min(ix),(bn,off)); at=max(ix); inp=None if src or s.o['ip'] else s.inplace(l,ix,vals,bn,off,srcs); D=[s.deps(x) for x in l]
                if any(q not in ix and not indep(D[q],D[z]) for z in ix for q in range(z+1,at)): continue
                if inp and only is None and bn.k=='lea' and off==0 and bn.a[0].size==16 and bn.a[0].t.startswith('S_l'): bn.a[0].t='EXVector'; s.st('EXVector')
                if inp and only is None:
                    nm,arg,post=inp; tgt=N('sobj',bn if off==0 else N('padd',bn if isptr(s.ty(bn)) else N('cast','char *',bn,t='char *'),off,t='char *'),'EXVector',t='EXVector'); s.st('EXVector'); s.vassign=True; s.nip=1
                    n=('do',N('vop',nm,[tgt,arg],t='void')); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(l[at]),0); drop={id(z) for z in post}
                    l2=[]
                    for q,x in enumerate(l):
                        if q==at: l2+=[n]+[('set',l[z][2].a[0],l[z][1]) for z in ix if l[z][2].k=='var' and any(y is not None and y[1] is l[z][2].a[0] for y in post)]
                        elif q not in ix and id(x) not in drop: l2.append(x)
                    l=l2; done=True; break
                if (src or inp) and bn.k=='lea' and off==0 and bn.a[0].size==16 and bn.a[0].t.startswith('S_l'): bn.a[0].t='EXVector'; s.st('EXVector')
                if src and not(bn.k=='lea' and only is not None):
                    for q in ix: note(l[q][1]); note(l[q][2])
                    P=lambda n,o:n if o==0 else N('padd',n if isptr(s.ty(n)) else N('cast','char *',n,t='char *'),o,t='char *'); s.vassign=True; s.st('EXVector'); n=('=',N('sobj',P(bn,off),'EXVector',t='EXVector'),N('sobj',P(src[0][0],src[0][1]),'EXVector',t='EXVector'))
                elif not s.o['zo'] and only is None and not hv and s.vaddr.get(id(l[ix[1]]),0)<=s.vaddr.get(id(l[ix[3]]),0)<=s.vaddr.get(id(l[ix[2]]),0) and (off==0 or all(l[q][1].k=='m' and l[q][1].a[1].k=='var' and A.get(l[q][1].a[1].a[0],(0,None))[1]==off for q in ix[1:])) and all(v.k=='fc' and s.same(v,vals[0]) for v in vals) and (s.o['zl'] or not(bn.k=='lea' and off==0 and bn.a[0].size>=16 and bn.a[0].name not in s.vdone)):
                    if bn.k=='lea' and off==0 and bn.a[0].size==16 and bn.a[0].t.startswith('S_l'): bn.a[0].t='EXVector'
                    s.st('EXVector'); s.vassign=True; s.nzv=1; z0=not any(vals[0].a[0]); nm='ZeroV' if z0 else 'FillV'
                    s.vops[nm]='inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }' if z0 else 'inline void FillV(EXVector &a, float f) { a.m_0 = a.m_4 = a.m_8 = a.m_C = f; }'
                    tgt=N('sobj',bn if off==0 else N('padd',bn if isptr(s.ty(bn)) else N('cast','char *',bn,t='char *'),off,t='char *'),'EXVector',t='EXVector'); n=('do',N('vop',nm,[tgt]+([] if z0 else [vals[0]]),t='void'))
                elif hv: s.st('EXVector'); s.vctor=True; n=('do',N('vctor',s.hid,vals,t='void'))
                elif bn.k=='lea' and off==0 and bn.a[0].size>=16 and bn.a[0].name not in s.vdone and (bn.a[0].t=='EXVector' or bn.a[0].t.startswith('S_l')):
                    v=bn.a[0]; v.t='EXVector'; s.st('EXVector'); s.vctor=True; s.vdone.add(v.name); s.nzl|=all(z.k=='fc' and s.same(z,vals[0]) for z in vals); n=('do',N('vctor',v,vals,t='void'))
                elif only is None and off>=0 and bool(s.o['se'])!=bool((off==0 or A and all(l[q][1].k=='m' and l[q][1].a[1].k=='var' and A.get(l[q][1].a[1].a[0],(0,None))[1]==off for q in ix[1:])) and 0<s.vaddr.get(id(l[ix[0]]),0)<s.vaddr.get(id(l[ix[3]]),0)<s.vaddr.get(id(l[ix[1]]),0)<s.vaddr.get(id(l[ix[2]]),0)): s.nse=1; s.st('EXVector'); s.vassign=True; tgt=N('sobj',bn if off==0 else N('padd',bn if isptr(s.ty(bn)) else N('cast','char *',bn,t='char *'),off,t='char *'),'EXVector',t='EXVector'); n=('do',N('vset',tgt,vals,t='void'))
                else: s.nse=1; continue
                s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(l[at]),0); l=[n if q==at else x for q,x in enumerate(l) if q==at or q not in ix]; done=True; break
        for v,k in gone.items():
            if v in EQ and k==s.total(v) and not any(s.reads_of(x,v) for x in l): l=[x for x in l if not(x[0]=='set' and x[1] is v)]
        for v in A:
            if cnt.get(v,0) and cnt[v]==len(s.users[W[v]]) and not any(s.reads_of(x,v) for x in l) and len({s.blk.get(u[0],-1) for u in s.users[W[v]]}|{s.blk.get(s.defs[s.web[W[v]][0]][0].a)})==1: l=[x for x in l if not(x[0]=='set' and x[1] is v)]
        return l
    def inplace(s,l,ix,vals,bn,off,srcs):
        """a.x = a.x - b.x, ... for all four: an operator that changes the vector itself. Returns (name, operand, definitions to drop)"""
        e=[]; post=[]
        for q,v in zip(ix,vals):
            v=s.bare(v)
            if v.k=='var':
                d=[x for x in l[:q] if x[0]=='set' and x[1] is v.a[0]]
                if len(d)!=1 or s.total(v.a[0])<1: return None
                if d[0][2].k!='b': return None
                post.append(d[0]); v=s.bare(d[0][2])
            if v.k!='b' or v.a[0] not in('+','-','*','/'): return None
            e.append(v)
        o=e[0].a[0]
        if any(x.a[0]!=o for x in e): return None
        first=min([l.index(x) for x in post]+[min(ix)]); L=[x.a[1] for x in e]; r=[x.a[2] for x in e]
        def own(z): return all(any(p[1]==off+4*q and s.same(p[0],bn) for p in s.places(y,min(ix))) for q,y in enumerate(z))
        if not own(L):
            if o in'+*' and own(r): L,r=r,L
            else: return None
        b=srcs(r,min(ix)); n={'+':'AddTo','-':'SubFrom','*':'MulBy','/':'DivBy'}[o]; T='%s(%s)'
        P=lambda z:N('sobj',z[0] if z[1]==0 else N('padd',z[0] if isptr(s.ty(z[0])) else N('cast','char *',z[0],t='char *'),z[1],t='char *'),'EXVector',t='EXVector')
        if b: s.vops[n]='inline void %s(EXVector &a, const EXVector &b) { a.Set(%s); }'%(n,', '.join('a.%s %s b.%s'%(m,o,m) for m in('m_0','m_4','m_8','m_C'))); return n,P(b[0]),post
        if all(s.same(s.bare(r[0]),s.bare(z)) for z in r): s.vops[n+'F']='inline void %sF(EXVector &a, float f) { a.Set(%s); }'%(n,', '.join('a.%s %s f'%(m,o) for m in('m_0','m_4','m_8','m_C'))); return n+'F',r[0],post
        return None
    def fmw(s,n):
        s.nfm=1
        if s.o['fm']: return False
        s.externs.setdefault('FMod',None) if False else None; s.vops['FMod']='extern "C" float fmodf(float, float);\ninline float FMod(float a, float b) { return fmodf(a, b); }'; return True
    def kcls(s,vc): o=vc.a[2]; return pointee(s.ty(o)) if isptr(s.ty(o)) else pointee(o.t)
    def kindname(s,vc):
        nm='IsKind%X'%vc.a[1] if vc.a[1]!=8 else 'IsKind'; vf='vf_%03X'%vc.a[1]
        s.vops[nm]='struct KindOf%s { KindOf%s *m_0; };\ntemplate <class T> inline long %s(T *o, char *cls) { KindOf%s *p = (KindOf%s *)o->%s(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }'%(nm,nm,nm,nm,nm,vf); return nm
    def kindblocks(s,alive,T,preds):
        """the class check loop on the block graph, whatever the order of its parts"""
        got=0
        for c in list(alive):
            if c not in alive or T[c][0]!='cond' or s.S[c] or s.C[c].k!='rel' or s.C[c].a[0] not in('==','!='): continue
            r=s.C[c]; one,d=(T[c][3],T[c][4]) if r.a[0]=='==' else (T[c][4],T[c][3]); a,b=s.bare(r.a[1]),s.bare(r.a[2])
            if a.k!='var' or b.k not in('gaddr','var') or 'ret' in(one,d) or T[d][0]!='cond' or len(s.S[d])!=1 or s.S[d][0][0]!='set': continue
            P=a.a[0]; nx=s.bare(s.S[d][0][2]); q=s.C[d]
            if s.S[d][0][1] is not P: a,b=b,a; P=a.a[0] if a.k=='var' else None
            if P is None or s.S[d][0][1] is not P or nx.k!='m' or nx.a[0].off!=0 or s.bare(nx.a[1]).k!='var' or s.bare(nx.a[1]).a[0] is not P: continue
            if q.k!='rel' or q.a[0] not in('!=','==') or s.const(q.a[2])!=0 or s.bare(q.a[1]).k!='var' or s.bare(q.a[1]).a[0] is not P: continue
            back,e=(T[d][3],T[d][4]) if q.a[0]=='!=' else (T[d][4],T[d][3])
            if back!=c or e=='ret': continue
            if any(T[z][0]!='goto' or len(s.S[z])!=1 or s.S[z][0][0]!='set' or len(preds.get(z,[]))!=1 for z in(e,one)) or T[e][1]!=T[one][1] or s.S[e][0][1] is not s.S[one][0][1] or s.const(s.S[e][0][2])!=0 or s.const(s.S[one][0][2])!=1: continue
            v=s.S[e][0][1]; f=T[e][1]; bb=[z for z in preds.get(c,[]) if z!=d]
            if len(bb)!=1 or T[bb[0]]!=('goto',c) or not s.S[bb[0]] or len(preds.get(d,[]))!=1: continue
            B=bb[0]; x=s.S[B][-1]; vc=s.bare(x[2]) if x[0]=='set' else None
            if vc is None or x[1] is not P or vc.k!='vcall' or len(vc.a[3]): continue
            if b.k=='var':
                D=[(z,y) for z in alive for y in s.S[z] if y[0]=='set' and y[1] is b.a[0]]
                if len(D)==1 and s.bare(D[0][1][2]).k=='gaddr':
                    b=s.bare(D[0][1][2])
                    if sum(s.reads_of(y,D[0][1][1]) for z in alive for y in s.S[z])+sum(s.reads_of(s.C[z],D[0][1][1]) for z in alive if z in s.C and T[z][0]=='cond')==1: s.S[D[0][0]]=[y for y in s.S[D[0][0]] if y is not D[0][1]]
            nm=s.kindname(vc); s.nkd=1; s.kindc.append(vc); k=N('kind',nm,vc,N('cast','char *',b,t='char *'),t='long')
            reads=sum(s.reads_of(y,v) for z in alive for y in s.S[z])+sum(s.reads_of(s.C[z],v) for z in alive if z in s.C and T[z][0]=='cond')
            for z in(c,d,e,one): alive.remove(z)
            if f!='ret' and T[f][0]=='cond' and not s.S[f] and reads==1 and s.reads_of(s.C[f],v)==1 and set(preds.get(f,[]))=={e,one}:
                u=next(n for n in s.walk(s.C[f]) if n.k=='var' and n.a[0] is v); s.C[B]=s.swapnode(s.C[f],u,k); s.S[B]=s.S[B][:-1]; T[B]=T[f]; alive.remove(f)
                if ('ret',f) in s.use: s.RV[B]=s.RV.get(f)
            elif f=='ret': s.S[B]=s.S[B][:-1]; T[B]=('ret',); s.RV[B]=k
            else: y=('set',v,k); s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(x),0); s.S[B]=s.S[B][:-1]+[y]; T[B]=('goto',f)
            got=1; preds.clear()
            for k2 in alive:
                for x2 in (T[k2][3:] if T[k2][0]=='cond' else T[k2][1:]): preds.setdefault(x2,[]).append(k2)
        return got
    def kindptrs(s,l):
        """x = p->m; if (!x || !IsKind(x, c)) v = 0; else v = p->m;   =>   v = KindPtr_m<T>(p, c)"""
        l=list(l); q=0
        while q<len(l):
            x=l[q]; q+=1
            if x[0]!='if' or x[1].k not in('||','&&'): continue
            c=x[1] if x[1].k=='||' else s.neg(x[1]); z0,z1=(x[2],x[3]) if x[1].k=='||' else (x[3],x[2])
            a,b=c.a
            if c.k!='||' or any(y.k!='rel' or y.a[0]!='==' or s.const(y.a[2])!=0 for y in(a,b)) or s.bare(b.a[1]).k!='kind' or s.bare(a.a[1]).k!='var': continue
            k=s.bare(b.a[1]); w=s.bare(a.a[1]).a[0]; o=s.bare(k.a[1].a[2]); z0=[y for y in z0 if y[0]!='label']; z1=[y for y in z1 if y[0]!='label']
            if o.k!='var' or o.a[0] is not w or len(z0)!=1 or len(z1)!=1 or z0[0][0]!='set' or z1[0][0]!='set' or z0[0][1] is not z1[0][1] or s.const(z0[0][2])!=0: continue
            v=z0[0][1]; p=q-2
            while p>=0 and p>q-5 and l[p][0]=='set' and l[p][1] is not w: p-=1
            if p<0 or l[p][0]!='set' or l[p][1] is not w: continue
            m0,m1=s.bare(l[p][2]),s.bare(z1[0][2])
            if m0.k!='m' or not s.same(m0,m1) or s.reads_of(s.wholek,w)!=2: continue
            s.nkp=1
            if s.o['kp']: continue
            F=m0.a[0]; fn='m_%X'%F.off; nm='KindPtr_%X'%F.off
            s.vops[nm]='template <class T, class C, class O> inline T *%s(O *o, char *cls) { if (!o->%s || !%s((C *)o->%s, cls)) return 0; return (T *)o->%s; }'%(nm,fn,k.a[0],fn,fn)
            l[q-1]=('set',v,N('kptr',nm,m0.a[1],k,v,t=v.t if isptr(v.t) else 'char *')); del l[p]; q-=1
        return s.kindrets(l)
    def kindrets(s,l):
        """the same accessor whose result is returned"""
        q=0; isz=lambda c,f:c.k=='rel' and c.a[0]=='==' and s.const(c.a[2])==0 and f(s.bare(c.a[1]))
        while q<len(l):
            x=l[q]; q+=1
            if x[0]!='set' or q>=len(l) or l[q][0]!='if' or l[q][3] or s.bare(x[2]).k!='m': continue
            w=x[1]; m0=s.bare(x[2]); c=l[q][1]; A=[y for y in l[q][2] if y[0]!='label']; e=q+1
            iw=lambda n:n.k=='var' and n.a[0] is w; ik=lambda n:n.k=='kind' and s.bare(n.a[1].a[2]).k=='var' and s.bare(n.a[1].a[2]).a[0] is w
            if len(A)!=1 or A[0][0] not in('break','jump','return','goto'): continue
            if c.k=='||' and isz(c.a[0],iw) and isz(c.a[1],ik): k=s.bare(c.a[1].a[1])
            elif isz(c,iw) and e<len(l) and l[e][0]=='if' and not l[e][3] and isz(l[e][1],ik): k=s.bare(l[e][1].a[1]); e+=1
            else: continue
            if e>=len(l) or l[e][0]!='return' or len(l[e])<2 or not isinstance(l[e][1],N) or not s.same(s.bare(l[e][1]),m0) or s.reads_of(s.wholek,w)!=2: continue
            s.nkp=1
            if s.o['kp']: continue
            F=m0.a[0]; fn='m_%X'%F.off; nm='KindPtr_%X'%F.off
            s.vops[nm]='template <class T, class C, class O> inline T *%s(O *o, char *cls) { if (!o->%s || !%s((C *)o->%s, cls)) return 0; return (T *)o->%s; }'%(nm,fn,k.a[0],fn,fn)
            t=l[e][1].t; t=t if isptr(t) else 'char *'; v=Var('kp',t) if False else type('V',(),{'t':t})()
            l[q-1:e+1]=[('return',N('kptr',nm,m0.a[1],k,v,t=t))+tuple(l[e][2:])]
        return l
    def kinds(s,l):
        """the run time class check: walk from the object's class through its parents until the wanted one is found"""
        l=list(l); q=0
        while q<len(l):
            x=l[q]; q+=1
            if x[0]!='dowhile' or q<2 or q+1>=len(l) or l[q][0]!='set' or s.const(l[q][2])!=0: continue
            B=[y for y in x[1] if y[0]!='label']; r=l[q][1]; e=q+1
            if len(B)!=2 or B[0][0]!='if' or B[0][3] or B[1][0]!='set' or B[0][1].k!='rel' or B[0][1].a[0]!='==': continue
            v=B[1][1]; I=B[0][2]; c=B[0][1]; nx=s.bare(B[1][2])
            if len(I)!=2 or I[0][0]!='set' or I[0][1] is not r or s.const(I[0][2])!=1 or I[1][0]!='jump' or l[e][0]!='label' or l[e][1]!=I[1][1]: continue
            if nx.k!='m' or nx.a[0].off!=0 or s.bare(nx.a[1]).k!='var' or s.bare(nx.a[1]).a[0] is not v: continue
            a,b=s.bare(c.a[1]),s.bare(c.a[2])
            if not(a.k=='var' and a.a[0] is v): a,b=b,a
            if not(a.k=='var' and a.a[0] is v) or not(b.k=='gaddr' or b.k=='var') or x[2].k!='rel' or x[2].a[0]!='!=': continue
            p=next((k for k in range(q-2,max(-1,q-6),-1) if l[k][0]=='set' and l[k][1] is v),None)
            if p is None or s.bare(l[p][2]).k!='vcall' or len(s.bare(l[p][2]).a[3]) or any(l[k][0]!='set' for k in range(p,q-1)): continue
            vc=s.bare(l[p][2]); u=e+1
            if u>=len(l) or l[u][0] not in('if','return','set','=') or s.reads_of([y for y in l[u][1:] if not isinstance(y,list)],r)!=1 or s.reads_of(s.wholek,r)!=1: continue
            use=next(n for n in s.walk([y for y in l[u][1:] if not isinstance(y,list)]) if n.k=='var' and n.a[0] is r)
            nm=s.kindname(vc)
            if b.k=='var':
                d=next((k for k in range(p-1,max(-1,p-8),-1) if l[k][0]=='set' and l[k][1] is b.a[0]),None)
                if d is not None and s.reads_of(s.wholek,b.a[0])==1 and l[d][2].k=='gaddr': b=l[d][2]; l[d]=('nop',)
            s.nkd=1; s.kindc.append(vc); l[u]=(l[u][0],)+tuple(s.swapnode(y,use,N('kind',nm,vc,N('cast','char *',b,t='char *'),t='long')) if not isinstance(y,list) else y for y in l[u][1:])
            l=l[:p]+[y for y in l[p+1:q-1] if y[0]!='nop']+[l[u]]+l[u+1:]; q=max(0,p-1)
        return [x for x in l if x[0]!='nop']
    def lateli(s,x):
        """the constant is loaded between the compare and the branch"""
        a=s.vaddr.get(id(x)); k=s.pos.get(a)
        if k is None: return False
        p=k-1
        while p>=0 and s.blk[s.I[p].a]==s.blk[a] and s.I[p].op not in('cmp','cmpr','fcmp') and not s.I[p].rc: p-=1
        if p<0 or s.blk[s.I[p].a]!=s.blk[a]: return False
        q=k+1
        while q<len(s.I) and s.blk[s.I[q].a]==s.blk[a]:
            if s.I[q].op in('cmp','cmpr','fcmp') or s.I[q].rc: return False
            if s.I[q].op=='bc': return True
            q+=1
        return False
    def elses(s,l):
        """v = 0; if (c) v = x;   =>   if (c) v = x; else v = 0;   when the constant is loaded after the compare"""
        l=list(l); q=0
        while q<len(l):
            x=l[q]; q+=1
            if x[0]!='if' or x[3]: continue
            I=[y for y in x[2] if y[0]!='label']
            if len(I)!=1 or I[0][0]!='set': continue
            v=I[0][1]; p=q-2
            while p>=0 and p>q-6 and l[p][0]=='set' and l[p][1] is not v and not s.reads_of(l[p][2],v): p-=1
            if p<0 or l[p][0]!='set' or l[p][1] is not v or s.const(l[p][2]) is None and s.bare(l[p][2]).k not in('padd','gaddr','str','sub') or s.reads_of(x[1],v) or s.reads_of(I[0][2],v): continue
            s.nel=1
            if s.lateli(l[p])==bool(s.o['ie']): continue
            l[q-1]=('if',x[1],x[2],[l[p]]); del l[p]; q-=1
        return l
    def rands(s,l):
        """Rand32() % n through the inline helper of the random number class"""
        l=list(l); q=0
        while q+1<len(l):
            x=l[q]
            if x[0]=='set' and x[2].k=='call' and len(x[2].a)>1 and getattr(x[2].a[1],'name','')=='Rand32' and s.reads_of(s.wholer,x[1])==1:
                h=[n for n in s.walk([y for y in l[q+1][1:] if not isinstance(y,list)]) if n.k=='hmod' and n.a[2]=='u' and s.bare(n.a[0]).k=='var' and s.bare(n.a[0]).a[0] is x[1]]
                if len(h)==1: s.nrn=1; s.vops['RandN']='inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }'; l[q+1]=tuple(s.swapnode(y,h[0],N('rnd',x[2],h[0].a[1],t='unsigned long')) if not isinstance(y,list) else y for y in l[q+1]); del l[q]; continue
            for h in [n for n in s.walk([y for y in x[1:] if not isinstance(y,list)]) if n.k=='hmod' and n.a[2]=='u' and s.bare(n.a[0]).k=='call' and getattr(s.bare(n.a[0]).a[1],'name','')=='Rand32']:
                s.nrn=1; s.vops['RandN']='inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }'; l[q]=tuple(s.swapnode(y,h,N('rnd',s.bare(h.a[0]),h.a[1],t='unsigned long')) if not isinstance(y,list) else y for y in l[q])
            q+=1
        return l
    def dots(s,l):
        """z*z + (x*x + y*y) of one vector => Len2(v), of two vectors => Dot(a, b); with w: Len4, Dot4"""
        def sums(n):   # the factors, first added first
            if n.k!='b' or n.t!='float': return None
            if n.a[0]=='*': return [(n.a[1],n.a[2])]
            if n.a[0]!='+': return None
            a,b=s.bare(n.a[1]),s.bare(n.a[2])
            if a.k!='b' or a.a[0]!='*': return None
            r=sums(b); return None if r is None else r+[(a.a[1],a.a[2])]
        if not any(n.k=='b' and n.a[0]=='+' and n.t=='float' for x in l for n in s.walk([y for y in x[1:] if not isinstance(y,list)])): return l
        base,srcs,EQ,A,W,cnt,gone,note=s.vecenv(s.whole3); lv=lambda n:n.a[0].a[0] if isinstance(n,N) and n.k=='sobj' and n.a[0].k=='lea' else None
        def vec(ys): z=srcs(ys); return z[0] if z else None
        P=lambda z:N('sobj',z[0] if z[1]==0 else N('padd',z[0] if isptr(s.ty(z[0])) else N('cast','char *',z[0],t='char *'),z[1],t='char *'),'EXVector',t='EXVector')
        l=list(l); done=True
        while done:
            done=False
            for q,x in enumerate(l):
                for n in s.walk([y for y in x[1:] if not isinstance(y,list)] if x[0]!='switch' else x[1]):
                    f=sums(n) if n.k=='b' and n.a[0]=='+' and n.t=='float' else None
                    if f is None or len(f) not in(3,4): continue
                    f[0],f[1]=f[1],f[0]
                    a=vec([z[0] for z in f]); b=vec([z[1] for z in f]); sq=all(s.same(s.bare(z[0]),s.bare(z[1])) for z in f)
                    if a is None or b is None: continue
                    w=' + a.m_C * %s.m_C' if len(f)==4 else ''; k4='4' if w else ''
                    if sq: nm='Len2'+k4; s.vops[nm]='inline float %s(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8%s; }'%(nm,w%'a' if w else ''); v=N('vop',nm,[P(a)],t='float')
                    else: nm='Dot'+k4; s.vops[nm]='inline float %s(const EXVector &a, const EXVector &b) { return a.m_0 * b.m_0 + a.m_4 * b.m_4 + a.m_8 * b.m_8%s; }'%(nm,w%'b' if w else ''); v=N('vop',nm,[P(a),P(b)],t='float')
                    s.ndt=1; s.vassign=True; before=[z for z in s.walk(n)]; l[q]=tuple(s.swapnode(y,n,v) if not isinstance(y,list) else y for y in x)
                    for z in before:
                        if z.k=='var': s.vgone[z.a[0]]=s.vgone.get(z.a[0],0)+1
                    for z in s.walk(v):
                        if z.k=='var': s.vgone[z.a[0]]=s.vgone.get(z.a[0],0)-1
                    done=True; break
                if done: break
        return l
    def undot(s,l):
        """drop loads and addresses that only the replaced sums used"""
        return [x for x in l if not(x[0]=='set' and s.vgone.get(x[1],0)>0 and not s.reads_of(s.whole3n,x[1]) and x[2].k in('m','rawx','padd','b','cast') and not any(n.k in('call','vcall','pcall','hcall','new') for n in s.walk(x[2])))]
    def allst(s,b):
        for x in b:
            yield x
            for y in x[1:]:
                if isinstance(y,list) and x[0]!='switch': yield from s.allst(y)
            if x[0]=='switch':
                for v,df,bd in x[2]: yield from s.allst(bd)
    def rw(s,l,v): return s.refs(l,v) if v in s.inst or v in s.vmok else s.refs(s.whole2,v)
    def selfcont(s,v,b):
        """does the block fill the slot before it reads it?"""
        K=set(); R={}
        for i in s.B[b].ins:
            if i.op=='bl' and 'r5' in R and ADDR.get(i.x,('',))[0]=='Mat44T_Mult_Vec4': K={0,1,2,3}; R={}; continue
            if i.op=='store' and i.A==1 and v.off<=i.im<v.off+16:
                if i.x[1]!=4: return False
                K.add((i.im-v.off)//4)
            elif i.op=='load' and i.A==1 and v.off<=i.im<v.off+16:
                if i.x[1]!=4 or (i.im-v.off)//4 not in K: return False
            for d in i.d: R.pop(d,None)
            if i.op=='addi' and i.A==1 and v.off<=i.im<v.off+16:
                if len(K)<4 and i.d[0]!='r5': return False
                R[i.d[0]]=1
        return True
    def split(s,l,o):
        """a 16 byte slot that is filled again and again holds a new temporary each time (all uses in this block)"""
        for v in s.lvar.values():
            if v.size<16 or v.size!=16 and FIXED.get(v.t)!=16 or v.t in PRIMS or getattr(v,'arr',0): continue
            q=[i for i in s.I if i.A==1 and i.op in('addi','load','store') and v.off<=i.im<v.off+16]
            bs={s.blk.get(i.a) for i in q}
            if o.i not in bs or None in bs or len(bs)>1 and not all(s.selfcont(v,b) for b in bs): continue
            def cl(n):
                if isinstance(n,(list,tuple)): return type(n)(cl(z) for z in n)
                return N(n.k,*[cl(z) for z in n.a],t=n.t) if isinstance(n,N) and s.refs(n,v) else n
            for q9,x in enumerate(l):   # every statement gets nodes of its own
                if x[0] in('set','=','do','return') and s.refs([x],v):
                    y=cl(x); s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(x),0); s.vpos[id(y)]=s.vpos.get(id(x),0); l[q9]=y
                    if id(x) in s.icp: s.icp.add(id(y))
            W=[0]*4; P=[]; ok=[True]; J=set()
            def slot(n):
                if n.k=='m' and n.a[1].k=='lea' and n.a[1].a[0] is v: return n.a[0].off,n.a[0].n
                if n.k=='raw' and s.bare(n.a[0]).k=='lea' and s.bare(n.a[0]).a[0] is v: return n.a[1],sizeof(n.a[2]) if n.a[2] in PRIMS else 4
                return None
            def rd(n,q,skip=None):
                if n is skip: return
                if isinstance(n,(list,tuple)):
                    for z in n: rd(z,q,skip)
                    return
                if not isinstance(n,N): return
                z=slot(n)
                if z is not None:
                    if z[1]!=4 or z[0] not in(0,4,8,12) or not W[z[0]//4]: ok[0]=False
                    else: P.append((id(n),W[z[0]//4]))
                    return
                if n.k=='lea' and n.a[0] is v:
                    if len(set(W))>1 or not W[0]: ok[0]=False
                    else: P.append((id(n),W[0]))
                    return
                rd(n.a,q,skip)
            for x in l:
                if x[0] not in('set','=','do','return','nop'):
                    if s.refs([y for y in x[1:] if isinstance(y,(N,list,tuple))],v): ok[0]=False
                    continue
                if x[0]=='=' and slot(x[1]) is not None:
                    rd(x[2],0); k,n=slot(x[1])
                    if s.refs(x[2],v): J.add(max(W))   # changed in place: still the same object
                    if n!=4 or k not in(0,4,8,12): ok[0]=False
                    else: W[k//4]+=1; P.append((id(x[1]),W[k//4]))
                elif x[0]=='=' and x[1].k=='sobj' and x[1].a[0].k=='lea' and x[1].a[0].a[0] is v:
                    rd(x[2],0)
                    if len(set(W))>1 or x[1].t not in('EXVector','EXVec','EXMaths::vec_xyzw'): ok[0]=False
                    W=[z+1 for z in W]; P.append((id(x[1].a[0]),W[0]))
                elif x[0]=='do' and x[1].k=='call' and x[1].a[1].name=='Mat44T_Mult_Vec4' and len(x[1].a[3])==3 and s.bare(x[1].a[3][2]).k=='lea' and s.bare(x[1].a[3][2]).a[0] is v:
                    rd(x[1].a[3][:2],0)
                    if len(set(W))>1: ok[0]=False
                    W=[z+1 for z in W]; P.append((id(s.bare(x[1].a[3][2])),W[0]))
                else:
                    if x[0]=='=': rd(x[1],0)
                    rd(x[2] if x[0] in('set','=') else x[1:],0)
                if not ok[0]: break
            if not ok[0] or len(set(W))>1 or not W[0] or W[0]<2 and len(bs)<2: continue
            I={}; M9=dict(P)
            if any(a!=b for a,b in P if False) or len({k for k,_ in P})!=len(set(P)): continue   # one node used at two times
            if len(J-{0,W[0]})>=W[0]-1 and len(bs)<2: continue
            for n in range(1,W[0]+1):
                if n-1 in J and n>1: I[n]=I[n-1]; continue
                s.ninst=getattr(s,'ninst',0)+1; c=copy.copy(v); c.name='%s_%d'%(v.name,s.ninst); I[n]=c; s.inst[c]=v
            def sub(n,w=None):
                if isinstance(n,(list,tuple)): return type(n)(sub(z,w) for z in n)
                if n is v and w is not None: return w
                if not isinstance(n,N) or not s.refs(n,v): return n
                w=I[M9[id(n)]] if id(n) in M9 else w
                return N(n.k,*[sub(z,w) for z in n.a],t=n.t)
            for q,x in enumerate(l):
                if not s.refs([x],v): continue
                y=sub(x); s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(x),0); s.vpos[id(y)]=s.vpos.get(id(x),0); l[q]=y
                if id(x) in s.icp: s.icp.add(id(y))
        return l
    def unsplit(s,b):
        """instances that are still there become their slot again, except those declared where they get their value"""
        D={x[1].a[0] for x in s.allst(b) if x[0]=='do' and x[1].k=='vinit'}
        def sub(n):
            if isinstance(n,Var): return s.inst.get(n,n) if n not in D else n
            if isinstance(n,(list,tuple)): return type(n)(sub(z) for z in n)
            if isinstance(n,N) and any(isinstance(z,Var) and z in s.inst and z not in D for m in s.walk(n) for z in m.a): return N(n.k,*[sub(z) for z in n.a],t=n.t)
            return n
        def st(x):
            y=tuple(st2(z) if isinstance(z,list) else sub(z) if isinstance(z,N) else z for z in x) if x[0]!='switch' else (x[0],sub(x[1]) if isinstance(x[1],N) else x[1],[(v,df,st2(bd)) for v,df,bd in x[2]])+x[3:]
            s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(x),0); s.vpos[id(y)]=s.vpos.get(id(x),0)
            if id(x) in s.icp: s.icp.add(id(y))
            return y
        def st2(l): return [st(x) for x in l]
        for c,v in s.inst.items():
            if c not in D and c.name not in s.goneloc and (c.t=='EXVector' or v.t.startswith('S_l')): v.t=c.t
        r=st2(b)
        for v in set(s.inst.values()):
            if not s.refs(r,v): s.goneloc.add(v.name)
        return r
    def matvecs(s,l):
        """Mat44T_Mult_Vec4(m, v, &r); t = r; ...t...   =>   the inline operator v * m"""
        lv=lambda n:n.a[0].a[0] if isinstance(n,N) and n.k=='sobj' and n.a[0].k=='lea' else None; SI=('set','=','do','nop')
        for q in range(len(l)):
            x=l[q]
            if x[0]!='do' or x[1].k!='call' or x[1].a[1].name!='Mat44T_Mult_Vec4' or len(x[1].a[3])!=3: continue
            m,v,r=x[1].a[3]; r=s.bare(r)
            if r.k!='lea': continue
            r=r.a[0]; j=next((k for k in range(q+1,min(q+9,len(l))) if l[k][0]=='=' and lv(l[k][2]) is r and lv(l[k][1]) is not None),None)
            if j is None or s.rw(l,r)!=2 or any(y[0] not in SI for y in l[q:j]): continue
            t=lv(l[j][1]); h=next((k for k in range(j+1,len(l)) if s.refs([l[k]],t)),None); s.nmq=1
            nm='VMat'; b0='inline EXVec VMat0(const void *v, const void *m) { EXVec r; Mat44T_Mult_Vec4((void *)m, (void *)v, (void *)&r); return r; }'
            y=l[h] if h is not None else None; one=h is not None and s.rw(l,t)==2 and not any(z[0] not in SI for z in l[j:h])
            flt=one and (y[0]=='return' and lv(y[1]) is t or y[0]=='=' and lv(y[2]) is t and id(y) not in s.icp or y[0]=='do' and y[1].k=='vctor' and all(z.k=='m' and z.a[1].k=='lea' and z.a[1].a[0] is t for z in y[1].a[1]))
            s.vops['AMat0']=b0
            if one and y[0]=='=' and lv(y[2]) is t and id(y) in s.icp and s.o['mq']!=2:
                d=y[1].a[0]; same=s.sameplace(l,d,v); nm='MulEqM' if same else 'AsgM'
                if same:
                    s.vops['BMulEqM']='inline void MulEqM(void *v, const void *m) { *(EXVec *)v = VMat0(v, m); }'; n=('do',N('vop',nm,[v,m],t='void')); w=s.wbracket(l,q,h,v)
                    if w:
                        a,b,ca,cb=w; nm='Xform_%s_%s'%(re.sub(r'\W','_',ca),re.sub(r'\W','_',cb)); s.vops['C'+nm]='inline void %s(void *v, const void *m) { ((EXVec *)v)->m_C = %s; MulEqM(v, m); ((EXVec *)v)->m_C = %s; }'%(nm,ca,cb); n=('do',N('vop',nm,[v,m],t='void')); l[a]=l[b]=('nop',)
                else: n=('=',N('sobj',d,'EXVec',t='EXVec'),N('vop','VMat0',[v,m],t='EXVec'))
                l[h]=n; l[q]=l[j]=('nop',); s.goneloc|={r.name,t.name}; s.vaddr[id(n)]=s.vaddr.get(id(y),0); s.keep.append(n); continue
            s.goneloc.add(r.name)
            u9=None if flt else next((k for k in range(j+1,len(l)) if l[k][0]=='=' and lv(l[k][2]) is t and id(l[k]) not in s.icp and lv(l[k][1]) is not None),None)
            if u9 is not None and not any(s.refs([l[k]],lv(l[u9][1])) for k in range(u9)):   # EXVector u = v * m;
                u=lv(l[u9][1]); u.t='EXVector'; s.st('EXVector'); s.vctor=s.vassign=True; s.goneloc.add(t.name)
                s.vops['BVMat']='inline EXVector VMat(const void *v, const void *m) { EXVec r = VMat0(v, m); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }'
                def sw(n):
                    if n is t: return u
                    if isinstance(n,(list,tuple)): return type(n)(sw(z) for z in n)
                    return N(n.k,*[sw(z) for z in n.a],t=n.t) if isinstance(n,N) and s.refs(n,t) else n
                l[u9]=('nop',); n=('do',N('vinit',u,N('vop','VMat',[v,m],t='EXVector'),t='void')); l[q]=('nop',); l[j]=n
                for k in range(j+1,len(l)):
                    if s.refs([l[k]],t): y=sw(l[k]); s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(l[k]),0); l[k]=y
            elif flt:
                s.vops['BVMat']='inline EXVector VMat(const void *v, const void *m) { EXVec r = VMat0(v, m); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }'; s.st('EXVector'); s.vctor=s.vassign=True
                e=N('vop','VMat',[v,m],t='EXVector'); s.goneloc.add(t.name); dst=y[1].a[0] if y[0]=='do' else lv(y[1]) if y[0]=='=' else None
                if y[0]=='return' or dst is not None and dst is s.hid: n=('return',e)
                elif dst is not None: n=('do',N('vinit',dst,e,t='void')); dst.t='EXVector'
                else: n=('=',y[1],e)
                l[q]=l[j]=('nop',); l[h]=n
            else:
                t.t='EXVec'; n=('do',N('vinit',t,N('vop','VMat0',[v,m],t='EXVec'),t='void')); l[q]=('nop',); l[j]=n
            s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(x),0)
        return [x for x in l if x[0]!='nop']
    def linkey(s,n,D,deep=0):
        """an address as (terms, constant), with the variables of D replaced by what they stand for"""
        T=[]; C=[0]
        def kk(n):
            if isinstance(n,N): return ('v',id(n.a[0])) if n.k=='var' else kk(n.a[1]) if n.k=='cast' and n.t in('long','unsigned long','char *') else (n.k,)+tuple(kk(z) for z in n.a)
            if isinstance(n,(list,tuple)): return tuple(kk(z) for z in n)
            return ('F',n.off) if isinstance(n,Field) else n if isinstance(n,(int,str,bytes)) else id(n)
        def go(n,d):
            if n.k=='cast': return go(n.a[1],d)
            if n.k=='padd': C[0]+=n.a[1]; return go(n.a[0],d)
            if n.k=='c': C[0]+=n.a[0]; return
            if n.k=='b' and n.a[0]=='+': go(n.a[1],d); return go(n.a[2],d)
            if n.k=='addr': return la(n.a[0],d)
            if n.k=='b' and n.a[0]=='<<' and n.a[2].k=='c': T.append((kk(s.bare(n.a[1])),1<<n.a[2].a[0])); return
            if n.k=='b' and n.a[0]=='*' and n.a[2].k=='c': T.append((kk(s.bare(n.a[1])),n.a[2].a[0])); return
            if n.k=='var' and n.a[0] in D and d<6: return go(D[n.a[0]],d+1)
            T.append((kk(n),1))
        def la(x,d):
            if x.k=='m' and not getattr(x.a[0],'arr',0): C[0]+=x.a[0].off; return go(x.a[1],d)
            if x.k=='raw': C[0]+=x.a[1] if isinstance(x.a[1],int) else 0; return go(x.a[0],d) if isinstance(x.a[1],int) else T.append(id(x))
            if x.k=='rawx': go(x.a[0],d); return go(x.a[1],d)
            if x.k=='idx': go(x.a[0],d); T.append((kk(s.bare(x.a[1])),sizeof(x.a[2]) if x.a[2] in PRIMS else 4)); return
            T.append(id(x))
        (la if deep else go)(n,0); return sorted(map(repr,T)),C[0]
    def rgv(s,v):
        """the variable a plain copy stands for"""
        for _ in range(4):
            g=s.rgG.get(v); g=s.bare(g) if g is not None else None
            if g is None or g.k!='var' or g.a[0].arg or g.a[0] not in s.rgG or s.o['ra']: break
            v=g.a[0]
        return v
    def plusparts(s,n):
        n0=n; n=s.bare(n)
        return s.plusparts(n.a[1])+s.plusparts(n.a[2]) if n.k=='b' and n.a[0]=='+' else [n0]
    def regetall(s,body):
        """the same relative pointer is asked for again: the compiler already knows the offset is not zero"""
        def f(n):
            if isinstance(n,(list,tuple)): return type(n)(f(z) for z in n)
            if not isinstance(n,N): return n
            if n.k=='b' and n.a[0]=='+':
                P=s.plusparts(n)
                for v,ld,D,p0 in s.rgsub:
                    h=[k for k,z in enumerate(P) if s.bare(z).k=='var' and s.rgv(s.bare(z).a[0]) is v]
                    if len(h)!=1: continue
                    rest=[z for k,z in enumerate(P) if k!=h[0]]; want=s.linkey(ld,D,1)
                    for m in range(1,1<<min(len(rest),5)):
                        A=[z for k,z in enumerate(rest) if m>>k&1]; q=A[0]
                        for z in A[1:]: q=N('b','+',q,z,t='long')
                        if s.linkey(q,D)==want:
                            r=N('vop','RelGet',[p0],t='char *'); o=[f(z) for k,z in enumerate(rest) if not m>>k&1]
                            for z in o: r=N('b','+',r,z,t='char *')
                            return N('cast',n.t,r,t=n.t) if n.t!='char *' else r
            return N(n.k,*[f(z) for z in n.a],t=n.t) if any(isinstance(z,(N,list,tuple)) for z in n.a) else n
        V={v for v,_,_,_ in s.rgsub}; V|={w for w in s.rgG if s.rgv(w) in V}
        def g(l):
            r=[]
            for x in l:
                if x[0]!='switch' and any(isinstance(z,N) and any(s.reads_of(z,v) for v in V) for z in x[1:]):
                    y=tuple(f(z) if isinstance(z,N) and not(k==1 and x[0]=='set') else z for k,z in enumerate(x)); s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(x),0); x=y
                r.append(x)
            return r
        return s.xform(body,g)
    def relget(s,l):
        """x = p->off ? (char *)&p->off + p->off : 0;   (offsets relative to their own place in a file)"""
        q=0; cnt=lambda v:s.reads_of([list(z) for z in s.flat(s.whole2)],v); nset=lambda v:sum(1 for z in s.allst(s.whole2) if z[0]=='set' and z[1] is v)
        LD=('m','raw','rawx','idx')
        while q<len(l):
            x=l[q]; q+=1
            if x[0]!='if' or x[1].k!='rel' or x[1].a[0] not in('==','!=') or s.bare(x[1].a[2]).k!='c' or s.bare(x[1].a[2]).a[0]!=0: continue
            a,b=(x[2],x[3]) if x[1].a[0]=='!=' else (x[3],x[2]); nx=l[q] if q<len(l) else None; ret=False
            if not a and b and b[-1][0]=='return' and nx is not None and nx[0]=='return': a=[nx]; ret=2
            elif not b and a and a[-1][0]=='return' and nx is not None and nx[0]=='return': b=[nx]; ret=2
            if len(a)!=1 or len(b)>1: continue
            zero=lambda e:e is not None and s.bare(e).k=='c' and s.bare(e).a[0]==0
            i0=None
            if a[0][0]=='return' and b and b[0][0]=='return' and zero(b[0][1]) and a[0][1] is not None: e=a[0][1]; ret=ret or 1
            elif a[0][0]=='set' and not ret:
                d=a[0][1]; e=a[0][2]
                if b:
                    if b[0][0]!='set' or b[0][1] is not d or not zero(b[0][2]): continue
                else:
                    i0=next((k for k in range(q-2,-1,-1) if l[k][0]=='set' and l[k][1] is d),None)
                    if i0 is None or not zero(l[i0][2]) or any(s.reads_of([list(z)],d) for z in l[i0+1:q-1]) or s.reads_of([x[1]],d): continue
            else: continue
            D={}
            for z in l[:q-1]:
                if z[0]=='set': D[z[1]]=None if z[1] in D or nset(z[1])!=1 else z[2]
            D={k:z for k,z in D.items() if z is not None}
            for z in s.allst(s.whole2):   # addresses the compiler moved out of a loop
                if z[0]=='set' and z[1] not in D and s.bare(z[2]).k=='padd' and nset(z[1])==1 and s.bare(s.bare(z[2]).a[0]).k=='var' and (s.bare(s.bare(z[2]).a[0]).a[0].arg or s.bare(s.bare(z[2]).a[0]).a[0].name=='this' or nset(s.bare(s.bare(z[2]).a[0]).a[0])==1): D[z[1]]=z[2]
            c=s.bare(x[1].a[1]); v=None
            if c.k=='var':
                v=s.rgv(c.a[0]); g=D.get(v) if D.get(v) is not None else s.rgG.get(v)
                if g is None or s.bare(g).k not in LD: continue
                ld=s.bare(g)
            elif c.k in LD: ld=c
            else: continue
            if ld.t not in('long','unsigned long','int','unsigned int') and not isptr(ld.t): continue
            if v is not None:
                k0=next((k for k,z in enumerate(l) if z[0]=='set' and z[1] is v),None)
                if k0 is not None and any(z[0]!='set' or any(n.k in('call','vcall','icall','hcall') for n in s.walk(z[2])) for z in l[k0+1:q-1]): continue
            # e = address + loaded value
            f=s.bare(e); P=None; parts=[]
            def fl(n,top):
                n0=n; n=s.bare(n)
                if n.k=='b' and n.a[0]=='+': fl(n.a[1],0); fl(n.a[2],0)
                else: parts.append(n0)
            fl(f,1)
            hit=[k for k,z in enumerate(parts) if (s.bare(z).k=='var' and s.rgv(s.bare(z).a[0]) is v if v is not None else s.same(s.bare(z),ld))]
            if len(hit)!=1 or len(parts)<2: continue
            rest=[z for k,z in enumerate(parts) if k!=hit[0]]; P=rest[0]
            for z in rest[1:]: P=N('b','+',P,z,t='long')
            if s.linkey(P,D)!=s.linkey(ld,D,1): continue
            again=False
            AL=[v]+[w for w in s.rgG if w is not v and s.rgv(w) is v] if v is not None else []; tot=sum(cnt(w) for w in AL)-len(AL)+1
            if v is not None and (k0 is None or tot!=sum(s.reads_of([list(z) for z in s.flat([x]+([nx] if ret==2 else []))],w) for w in AL)):
                ok=[0]
                def g(n):
                    if isinstance(n,(list,tuple)):
                        for z in n: g(z)
                    elif isinstance(n,N):
                        if n.k=='rel' and n.a[0] in('==','!=') and s.bare(n.a[1]).k=='var' and s.rgv(s.bare(n.a[1]).a[0]) is v and s.const(n.a[2])==0: ok[0]+=1; return
                        if n.k=='b' and n.a[0]=='+':
                            Q=s.plusparts(n); h=[k for k,z in enumerate(Q) if s.bare(z).k=='var' and s.rgv(s.bare(z).a[0]) is v]
                            if len(h)==1:
                                re=[z for k,z in enumerate(Q) if k!=h[0]]
                                for m in range(1,1<<min(len(re),5)):
                                    A=[z for k,z in enumerate(re) if m>>k&1]; w=A[0]
                                    for z in A[1:]: w=N('b','+',w,z,t='long')
                                    if s.linkey(w,D)==s.linkey(ld,D,1): ok[0]+=1; return
                        g(n.a)
                g([[z for z in y if isinstance(z,N)] for y in s.flat(s.whole2)])
                if ok[0]!=tot or s.o['ra']: s.nra=1; continue
                s.nra=1; again=True
            s.nrg+=1
            if s.o['rg']==1: continue
            s.vops['RelGet']='inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }'
            cp9=c.k=='var' and any(s.bare(z).k=='var' and s.bare(z).a[0] is not v for k,z in enumerate(parts) if k in hit) or s.bare(P).k=='var' and s.bare(P).a[0] in D and s.bare(D[s.bare(P).a[0]]).k=='var'; s.nro|=cp9; op9='RelOp' if cp9 and s.o['ro']==0 or s.o['ro']==1 else 'RelGet'
            if op9=='RelOp': s.vops['RelPtr']='struct RelPtr { unsigned long o; char *Get() { return o ? (char *)this + o : 0; } operator char *() { return Get(); } };'
            gone=[x]
            if i0 is not None: gone.append(l[i0])
            if again: s.rgdead|=set(AL)
            elif v is not None:
                gone.append(l[k0]); gone+=[z for z in l if z[0]=='set' and z[1] in AL]
            p0=s.bare(P)
            if p0.k=='var' and p0.a[0] in D and cnt(p0.a[0])==1 and D[p0.a[0]].k in('padd','b','cast') and not any(n.k in LD for n in s.walk(D[p0.a[0]])):
                P=D[p0.a[0]]; s.rgdead.add(p0.a[0])
            elif p0.k=='var' and p0.a[0] in D and s.bare(D[p0.a[0]]).k=='padd': P=D[p0.a[0]]; s.rgdead.add(p0.a[0])
            r=N('vop',op9,[N('cast','void *',P,t='void *') if not isptr(s.ty(P)) else P],t='char *')
            if again: s.rgsub.append((v,ld,D,r.a[1][0]))
            T=s.ty(e) if ret or not isptr(d.t) else d.t
            if T!='char *': r=N('cast',T,r,t=T)
            if ret: n=('return',r)+x[2:2]
            else: n=('set',d,r)
            if ret==2: gone.append(nx)
            s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(x),0)
            l=[n if z is x else z for z in l if z is x or not any(z is g for g in gone)]; q=max(0,q-len(gone))
        return l
    def relmerge(s,l):
        """used once, in the very next statement"""
        q=0
        while q+1<len(l):
            x,y=l[q],l[q+1]; q+=1
            if x[0]!='set' or not any(n.k=='vop' and n.a[0] in('RelGet','RelOp') for n in s.walk(x[2])) or s.bare(x[2]).k!='vop': continue
            v=x[1]
            j=q
            while j+1<len(l) and l[j][0]=='set' and l[j][1] is not v and not s.reads_of([l[j][2]],v) and not s.reads_of([x[2]],l[j][1]) and not any(n.k in('call','vcall','icall','hcall') for n in s.walk(l[j][2])): j+=1
            y=l[j]
            if y[0] not in('set','=','do','return') or s.reads_of([list(z) for z in s.flat(s.whole2)],v)!=1 or s.reads_of([list(y)],v)!=1 or sum(1 for z in s.allst(s.whole2) if z[0]=='set' and z[1] is v)!=1: continue
            if any(n.k in('call','vcall','icall','hcall') for z in y[1:] if isinstance(z,N) for n in s.walk(z)): continue
            n=s.put(y,v,x[2]); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(y),0); l=l[:q-1]+l[q:j]+[n]+l[j+1:]; q=max(0,q-1)
        # an entry of a relative table that is itself relative
        def at(n):
            if isinstance(n,(list,tuple)): return type(n)(at(z) for z in n)
            if not isinstance(n,N): return n
            if n.k=='vop' and n.a[0] in('RelGet','RelOp'):
                b=s.bare(n.a[1][0])
                if b.k=='b' and b.a[0]=='+':
                    for g,i in((b.a[1],b.a[2]),(b.a[2],b.a[1])):
                        g,i=s.bare(g),s.bare(i)
                        if g.k=='vop' and g.a[0] in('RelGet','RelOp'):
                            while i.k=='var':
                                d=[z for z in l if z[0]=='set' and z[1] is i.a[0]]
                                if len(d)!=1 or s.reads_of([list(z) for z in s.flat(s.whole2)],i.a[0])!=1 or sum(1 for z in s.allst(s.whole2) if z[0]=='set' and z[1] is i.a[0])!=1 or any(q.k in('call','vcall','icall','hcall') for q in s.walk(d[0][2])): break
                                G.append(d[0]); i=s.bare(d[0][2])
                            if i.k=='b' and i.a[0]=='<<' and i.a[2].k=='c':
                                x=i.a[1]
                                while s.bare(x).k=='var':
                                    xv=s.bare(x).a[0]; d=[z for z in l if z[0]=='set' and z[1] is xv]
                                    if len(d)!=1 or s.reads_of([list(z) for z in s.flat(s.whole2)],xv)!=1 or sum(1 for z in s.allst(s.whole2) if z[0]=='set' and z[1] is xv)!=1 or any(q.k in('call','vcall','icall','hcall') for q in s.walk(d[0][2])): break
                                    G.append(d[0]); x=d[0][2]
                                s.vops['RelTab']='inline char *RelTab(const void *p, int i, int n) { return RelGet(RelGet(p) + (i << n)); }'; s.nrt=1
                                return N('vop','RelTab',[at(g.a[1][0]),x,i.a[2]],t='char *')
            return N(n.k,*[at(z) for z in n.a],t=n.t) if any(isinstance(z,(N,list,tuple)) for z in n.a) else n
        if not s.o['ri']:
            for y in list(l):
                if y[0] in('set','=','do','return') and sum(n.k=='vop' and n.a[0] in('RelGet','RelOp') for z in y[1:] if isinstance(z,N) for n in s.walk(z))>1:
                    G=[]; n=at(y)
                    if s.nrt: s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(y),0); l=[n if z is y else z for z in l if not any(z is g for g in G)]
        for y in list(l):   # the table itself, when it is only used there
            if y[0] in('set','=','do','return'):
                for t in [n for z in y[1:] if isinstance(z,N) for n in s.walk(z) if n.k=='vop' and n.a[0]=='RelTab']:
                    v=s.bare(t.a[1][0])
                    if v.k!='var': continue
                    v=v.a[0]; k=next(k for k,z in enumerate(l) if z is y)-1
                    if k>=0 and l[k][0]=='set' and l[k][1] is v and s.reads_of([list(y)],v)==1 and sum(1 for z in s.allst(s.whole2) if z[0]=='set' and z[1] is v)==1 and any(n.k=='vop' for n in s.walk(l[k][2])) and not any(s.reads_of([list(z)],v) for q,z in enumerate(l) if q!=k and z is not y):
                        n=s.put(y,v,l[k][2]); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(y),0); l=l[:k]+[n]+l[k+2:]; break
        return l
    def relfind(s,l):
        """i = EXGeoCommonArray_FindIndex(id, table, size); if (i >= 0) x = entry i; else x = 0;"""
        q=0
        while q+1<len(l):
            x,y=l[q],l[q+1]; q+=1
            if x[0]!='set' or s.bare(x[2]).k!='call' or s.bare(x[2]).a[1].name!='EXGeoCommonArray_FindIndex' or y[0]!='if' or y[1].k!='rel' or s.bare(y[1].a[1]).k!='var' or s.bare(y[1].a[1]).a[0] is not x[1] or s.const(y[1].a[2])!=0 or y[1].a[0] not in('>=','<'): continue
            v=x[1]; a,b=(y[2],y[3]) if y[1].a[0]=='>=' else (y[3],y[2]); nx=l[q+1] if q+1<len(l) else None; k2=q+1
            if not a and nx is not None and nx[0]=='return': a=[nx]; k2=q+2
            elif not b and a and a[-1][0]=='return' and nx is not None and nx[0]=='return': b=[nx]; k2=q+2
            if len(a)!=1 or len(b)!=1 or a[0][0]!=b[0][0] or a[0][0] not in('set','return') or a[0][0]=='set' and a[0][1] is not b[0][1]: continue
            e,z=a[0][-1] if a[0][0]=='set' else a[0][1],b[0][-1] if b[0][0]=='set' else b[0][1]
            if e is None or z is None or s.const(z)!=0 or s.reads_of([list(w) for w in s.flat(s.whole2)],v)!=2: continue
            f=s.bare(e); c=s.bare(x[2]); ar=c.a[3]
            if f.k!='b' or f.a[0]!='+' or len(ar)!=3: continue
            for g,i in((s.bare(f.a[1]),s.bare(f.a[2])),(s.bare(f.a[2]),s.bare(f.a[1]))):
                if g.k=='vop' and g.a[0] in('RelGet','RelOp') and i.k=='b' and i.a[0] in('<<','*') and s.bare(i.a[1]).k=='var' and s.bare(i.a[1]).a[0] is v and i.a[2].k=='c': break
            else: continue
            n=i.a[2].a[0]; n=1<<n if i.a[0]=='<<' else n
            p,p4=s.linkey(ar[1],{}),s.linkey(g.a[1][0],{})
            if s.const(ar[2])!=n or p[0]!=p4[0] or p4[1]!=p[1]+4: continue
            s.nrf=1
            if s.o['rf']: continue
            s.vops['RelZFind']='inline char *RelFind(unsigned long id, void *t, int n) { long i = EXGeoCommonArray_FindIndex(id, t, n); if (i >= 0) return RelGet((char *)t + 4) + i * n; return 0; }'
            r=N('vop','RelFind',list(ar),t='char *'); T=s.ty(e); r=N('cast',T,r,t=T) if T!='char *' else r; s.findproto=c
            m=('return',r) if a[0][0]=='return' else ('set',a[0][1],r); s.keep.append(m); s.vaddr[id(m)]=s.vaddr.get(id(x),0); l=l[:q-1]+[m]+l[k2:]
        return l
    def argin(s,l):
        """loads that only fill the arguments of a vector go back into them"""
        q=0
        while q<len(l):
            y=l[q]; q+=1
            if not(y[0]=='=' and y[2].k=='vop' and y[2].a[0]=='EXVector'): continue
            again=True
            while again:
                again=False
                for z in y[2].a[1]:
                    z=s.bare(z)
                    if z.k!='var' or not isinstance(z.a[0],Var): continue
                    v=z.a[0]; k=l.index(y)-1
                    while k>=0 and l[k][0]=='set' and l[k][1] is not v and not s.reads_of([l[k][2]],v): k-=1
                    if k<0 or l[k][0]!='set' or l[k][1] is not v or any(n.k in('call','vcall','icall','hcall') for n in s.walk(l[k][2])): continue
                    if any(s.reads_of([l[k][2]],w[1]) for w in l[k+1:l.index(y)]): continue
                    if s.reads_of([list(w) for w in s.flat(s.whole2)],v)!=1 or sum(1 for w in s.allst(s.whole2) if w[0]=='set' and w[1] is v)!=1: continue
                    n=s.put(y,v,l[k][2]); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(y),0); x=l[k]; l=[n if w is y else w for w in l if w is not x]; y=n; q-=1; again=True; break
        return l
    def tmpasg(s,l):
        """a temporary vector that only passes its value on: dest = EXVector(a, b, c, d);"""
        q=0
        while q<len(l):
            x=l[q]; q+=1
            if not(x[0]=='do' and x[1].k=='vctor' and isinstance(x[1].a[0],Var) and x[1].a[0] is not s.hid): continue
            v,a=x[1].a; n0=s.refs([x],v)
            for j in range(q,min(q+16,len(l))):
                y=l[j]
                if not s.refs([y],v):
                    if y[0] not in('=','do','set','nop') or y[0]=='set' and any(s.reads_of([z],y[1]) for z in a): break
                    continue
                if y[0]=='=' and y[1].k=='sobj' and y[2].k=='sobj' and y[1].t=='EXVector' and s.bare(y[2].a[0]).k=='lea' and s.bare(y[2].a[0]).a[0] is v: T=y[1]; b=a; f=None
                elif not(y[0]=='do' and y[1].k=='vset'): break
                else: T,b=y[1].a; f=s.bare(b[0])
                if f is not None and not(f.k=='m' and f.a[0].off==0 and f.a[1].k=='lea' and f.a[1].a[0] is v and all(s.same(s.bare(g),s.bare(h)) for g,h in zip(a[1:],b[1:]))) or s.refs([T],v): break
                if T.k=='sobj' and s.bare(T.a[0]).k=='lea' and s.bare(T.a[0]).a[0].name not in s.vdone: break
                if s.rw(l,v)!=n0+s.refs([y],v) or s.refs(l,v)!=n0+s.refs([y],v): break
                if any(n.k in('m','raw','at','call','vcall','g') for z in a for n in s.walk(z)) and any(z[0]!='set' for z in l[q:j]): break
                s.nta=1
                if s.o['ta']: break
                s.vctor=s.vassign=True; n=('=',T,N('vop','EXVector',list(a),t='EXVector')); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(y),0); s.goneloc.add(v.name)
                l=[n if z is y else z for z in l if z is not x]; q-=1; break
        return l
    def sameplace(s,l,a,b):
        A=s.vecenv(l)[3]
        def ad(n):
            o=0; n=s.bare(n)
            while True:
                if n.k=='padd': o+=n.a[1]; n=s.bare(n.a[0])
                elif n.k=='obj': o+=n.a[0].a[1]; n=s.bare(n.a[0].a[0])
                elif n.k=='var' and n.a[0] in A: o+=A[n.a[0]][1]; n=s.bare(A[n.a[0]][0])
                else: return n,o
        x,y=ad(a),ad(b); g=lambda v:s.inst.get(v,v)
        return x[1]==y[1] and (s.same(x[0],y[0]) or x[0].k==y[0].k=='lea' and g(x[0].a[0]) is g(y[0].a[0]))
    def wbracket(s,l,q,h,v):
        """v.w = 1 before and v.w = 0 behind the product"""
        def ad(n):
            o=0; n=s.bare(n)
            while True:
                if n.k=='padd': o+=n.a[1]; n=s.bare(n.a[0])
                elif n.k=='obj': o+=n.a[0].a[1]; n=s.bare(n.a[0].a[0])
                elif n.k=='var' and n.a[0] in A: o+=A[n.a[0]][1]; n=s.bare(A[n.a[0]][0])
                else: return n,o
        base,srcs,EQ,A,W,cnt,gone,note=s.vecenv(l); vb,vo=ad(v)
        def hit(x):
            if x[0]!='=' or x[2].k!='fc': return False
            z=base(x[1])
            if not z: return False
            zb,zo=ad(z[0]); return zo+z[1]==vo+12 and s.same(zb,vb)
        a=next((k for k in range(q-1,max(-1,q-9),-1) if hit(l[k])),None); b=next((k for k in range(q+1,min(h+9,len(l))) if hit(l[k])),None)
        if a is None or b is None or any(z[0] not in('set','=','do','nop') for z in l[a:b]): return None
        return a,b,s.p(l[a][2]),s.p(l[b][2])
    def vecops(s,l):
        """EXVector r(a.x * f, ...); t = r; q = t;   =>   q = VMul(a, f): the engine's vector operators go through two temporaries"""
        mt=not s.o['mq'] and any(x[0]=='do' and x[1].k=='call' and x[1].a[1].name=='Mat44T_Mult_Vec4' for x in l)
        if not mt and not any(x[0]=='do' and x[1].k=='vctor' for x in l): return l
        lv=lambda n:n.a[0].a[0] if isinstance(n,N) and n.k=='sobj' and n.a[0].k=='lea' else None; l=list(l); done=True
        for h in range(len(l)):   # a = t.m_0; d = t;   =>   d = t; a = d.m_0;   (the compiler reads the copy's source)
            y=l[h]
            if y[0]!='=' or lv(y[2]) is None or lv(y[1]) is None or lv(y[1]) is lv(y[2]): continue
            t,dst=lv(y[2]),lv(y[1]); K=[k for k in range(h) if l[k][0]=='set' and s.bare(l[k][2]).k=='m' and s.bare(l[k][2]).a[1].k=='lea' and s.bare(l[k][2]).a[1].a[0] is t]
            if not K or s.refs(l,t)!=2+len(K) or s.rw(l,t)!=2+len(K) or s.o['vm']: continue
            if any(s.refs([l[k]],dst) for k in range(K[0],h)) or any(s.reads_of(l[z],l[k][1]) or l[z][0]=='set' and l[z][1] is l[k][1] for k in K for z in range(k+1,h+1)): continue
            s.nvm=1; s.vmok.add(t); mv=[]
            for k in K:
                m=s.bare(l[k][2]); F=m.a[0]; g=s.st(dst.t).f.setdefault(F.off,Field(s.st(dst.t),F.off,F.t,F.n)); n=('set',l[k][1],N('m',g,N('lea',dst,t=dst.t+' *'),t=m.t)); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(l[k]),0); mv.append(n)
            l=[x for k,x in enumerate(l[:h]) if k not in K]+[y]+mv+l[h+1:]
        first=id(l[0]); pre=[]
        for x in s.allst(s.whole2):
            if id(x) in{id(y) for y in l}: break
            pre.append(x)
        else: pre=[]
        if mt:
            l=s.matvecs(l)
        while done:
            done=False; base,srcs0,EQ,A,W,cnt,gone,note=s.vecenv(pre+l); srcs=lambda v,before=None:srcs0(v,1<<30 if before is None else before+len(pre)); P=lambda z:N('sobj',z[0] if z[1]==0 else N('padd',z[0] if isptr(s.ty(z[0])) else N('cast','char *',z[0],t='char *'),z[1],t='char *'),'EXVector',t='EXVector')
            for q,x in enumerate(l):
                if x[0]!='do' or x[1].k!='vctor' or x[1].a[0] is s.hid: continue
                r=x[1].a[0]; e=[s.bare(y) for y in x[1].a[1]]; op=None
                j=next((k for k in range(q+1,min(q+8,len(l))) if l[k][0]=='=' and lv(l[k][2]) is r and lv(l[k][1]) is not None),None)
                if j is None or s.refs(l,r)!=2 or s.rw(l,r)!=2: continue
                t=lv(l[j][1]); h=next((k for k in range(j+1,len(l)) if s.refs([l[k]],t)),None)
                if h is None or s.rw(l,t)!=2: continue
                y=l[h]
                if y[0]=='=' and lv(y[2]) is t and lv(y[1]) is not None: dst=lv(y[1])
                elif y[0]=='return' and lv(y[1]) is t: dst=None
                elif y[0]=='do' and y[1].k=='vctor' and all(z.k=='m' and z.a[1].k=='lea' and z.a[1].a[0] is t for z in y[1].a[1]): dst=y[1].a[0]
                else: continue
                if any(l[k][0] not in('set','=','do','nop') for k in range(q,h)): continue
                if all(z.k=='u' and z.a[0]=='-' for z in e):
                    a=srcs([z.a[1] for z in e])
                    if a: op=('VNeg',[P(a[0])],'const EXVector &a','-a.%s')
                elif all(z.k=='b' and z.a[0]==e[0].a[0] and z.a[0] in('+','-','*','/') for z in e):
                    o=e[0].a[0]; L=[z.a[1] for z in e]; Rr=[z.a[2] for z in e]; a,b=srcs(L,q),srcs(Rr,q)
                    if o in'+*' and not(a and b):
                        for w in range(1,8):   # the operands may be the other way round in some of the elements
                            L2=[y if w>>k&1 else z for k,(z,y) in enumerate(zip(L,Rr))]; R2=[z if w>>k&1 else y for k,(z,y) in enumerate(zip(L,Rr))]; a2,b2=srcs(L2,q),srcs(R2,q)
                            if a2 and b2: a,b,L,Rr=a2,b2,L2,R2; break
                            if (a2 or b2) and not(a or b) and all(s.same(s.bare((R2 if a2 else L2)[0]),s.bare(z)) for z in (R2 if a2 else L2)): a,b,L,Rr=a2,b2,L2,R2; break
                    if o in'+*' and a and b and s.o['vf']: a,b=b,a
                    if o in'+*' and a and b: s.nvf=1
                    n={'+':'VAdd','-':'VSub','*':'VMul','/':'VDiv'}[o]
                    if a and b: op=(n+'V' if o in'*/' else n,[P(a[0]),P(b[0])],'const EXVector &a, const EXVector &b','a.%s '+o+' b.%s'); 
                    elif a and all(s.same(Rr[0],z) for z in Rr): op=(n if o in'*/' else n+'F',[P(a[0]),Rr[0]],'const EXVector &a, float f','a.%s '+o+' f')
                    elif b and all(s.same(L[0],z) for z in L): op=('F'+n,[L[0],P(b[0])],'float f, const EXVector &b','f '+o+' b.%s')
                if op is None: continue
                nm,args,sg,ex=op; M4=('m_0','m_4','m_8','m_C'); call=', '.join(re.findall(r'(\w+)(?:,|$)',sg))
                s.vops[nm]='inline EXVec %s0(%s) { EXVec r(%s); return r; }\ninline EXVector %s(%s) { EXVec r = %s0(%s); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }'%(nm,sg,', '.join(ex.replace('%s',m) for m in M4),nm,sg,nm,call)
                v=N('vop',nm,args,t='EXVector'); s.vctor=s.vassign=True; s.nvo=1
                for z in(r,t)+((dst,) if dst is not None and dst is not s.hid else ()):
                    if z.t.startswith('EXMaths::vec'): z.t='EXVector'; s.st('EXVector')
                s.goneloc|={r.name,t.name}
                for z in x[1].a[1]:
                    for w in s.walk(z): note(w)
                if dst is None or dst is s.hid: l[h]=('return',v)
                else: l[h]=('do',N('vinit',dst,v,t='void'))
                l[q]=l[j]=('nop',); l=[z for z in l if z[0]!='nop']
                for v1 in list(A):   # addresses that only the elements needed
                    if cnt.get(v1,0) and cnt[v1]>=len(s.users[W[v1]]) and not s.reads_of(s.whole2,v1)-cnt[v1]: l=[z for z in l if not(z[0]=='set' and z[1] is v1)]
                for v1,k in gone.items():
                    if v1 in EQ and k==s.total(v1) and not s.reads_of(l,v1): l=[z for z in l if not(z[0]=='set' and z[1] is v1)]
                done=True; break
        return s.vmerge(l)
    def vmerge(s,l):
        """a result used once, right away, is part of the next expression"""
        q=0
        while q+1<len(l):
            x=l[q]
            if x[0]=='do' and x[1].k=='vinit' and s.o['vi']!=1:
                v=x[1].a[0]; k=q+1
                while k<len(l) and not s.refs([l[k]],v) and l[k][0]=='set' : k+=1
                if k<len(l) and s.refs(l,v)==2 and s.rw(l,v)<=2 and x[1].a[1].t!='EXVec':
                    use=[n for n in s.walk(l[k]) if n.k=='sobj' and n.a[0].k=='lea' and n.a[0].a[0] is v]
                    if len(use)==1 and (l[k][0]!='=' or use[0] is not l[k][1]) and l[k][0] in('=','do','return','set','if') and not(l[k][0]=='if' and not any(n is use[0] for n in s.walk(l[k][1]))):
                        l[k]=s.swapnode(l[k],use[0],x[1].a[1]); s.goneloc.add(v.name); l=l[:q]+l[q+1:]; q=max(0,q-1); continue
            q+=1
        return l
    def refs(s,l,v): return sum(1 for n in s.walk(l) for z in n.a if z is v)
    def deps(s,x):
        """(variables read, written, memory read, written, has call)"""
        R=set(); W=set(); MR=set(); MW=set(); C=[False]
        def key(n): return ('G',n.a[0].a[0]+n.a[0].a[1]+n.a[1]) if n.k=='raw' and n.a[0].k=='gaddr' else ('L',n.a[1].a[0].name,n.a[0].off) if n.k=='m' and n.a[1].k=='lea' else (n.a[0].own.name,n.a[0].off) if n.k=='m' else id(n.a[0]) if n.k in('g','elem') else '?'
        def keys(n):
            if n.k!='sobj': return {key(n)}
            b=n.a[0]; o=0
            while b.k in('cast','padd'):
                if b.k=='padd': o+=b.a[1]; b=b.a[0]
                else: b=b.a[1]
            if b.k=='lea': return {('L',b.a[0].name,o+4*q) for q in range(getattr(s.st(n.a[1]),'size',16)//4)}
            t=s.ty(b)
            return {(pointee(t),o+4*q) for q in range(getattr(s.st(n.a[1]),'size',16)//4)} if isptr(t) and pointee(t) not in PRIMS else {'?'}
        def w(n,top=True):
            if isinstance(n,(list,tuple)):
                for q in n: w(q)
                return
            if not isinstance(n,N): return
            if n.k in('call','vcall','hcall','ctor','dtor','new','pcall'): C[0]=True
            if n.k=='var': R.add(id(n.a[0])); return
            if n.k in('m','g','raw','rawx','idx','sobj','elem'): MR.update(keys(n))
            w(list(n.a))
        if x[0]=='=':
            l=x[1]; MW.update(keys(l)) if l.k!='var' else W.add(id(l.a[0]))
            if l.k!='var': w(list(l.a))
            w(x[2])
        elif x[0]=='set': W.add(id(x[1])); w(x[2])
        elif x[0]=='do':
            w(x[1])
            if x[1].k=='vctor' and isinstance(x[1].a[0],Var): MW.update({('L',x[1].a[0].name,4*q) for q in range(4)})
            elif x[1].k=='vset' or x[1].k=='vop' and x[1].t=='void': MW.update(keys(x[1].a[0] if x[1].k=='vset' else x[1].a[1][0]))
        else: C[0]=True
        return R,W,MR,MW,C[0]
    def __init__(s,addr,opts=None):
        s.dup=0; s.valctor={}; s.spilled=[]; s.nout=0; s.rvar=None; s.calln={}; s.copy={}; s.cskip=set(); s.inits=set(); s.vst=[]; s.base=None; s.members={}; s.opnew=set(); s.opdel=False; s.vctor=False; s.vassign=False; s.vcopy=False; s.resctor=None; s.icall={}; s.earr=[]; s.marr=[]; s.divh=set(); s.fpl={}; s.nix=0; s.tmpv=set(); s.elts={}; s.keep2=[]; s.nat=0; s.nsb=0; s.nrl=0; s.nnr=0; s.nrv=0; s.nus=0; s.nhq=0; s.nhv=0; s.nfl=0; s.inlf={}; s.nca=0; s.ncp=0; s.npa=0; s.ncv=0; s.placed=False; s.dropped={}; s.hct={}; s.useobj=False; s.obs={}; s.anc={}; s.nhs=0; s.clp=set(); s.nkv=0; s.useat=False; s.rri={}; s.nvs=0; s.nmw=0; s.mws=set(); s.nga=0; s.nzv=0; s.nkd=0; s.kindc=[]; s.ngs=0; s.noa=0; s.ndp=0; s.npl=0; s.nmb=0; s.playv=set(); s.nho=0; s.preh=set(); s.nrb=0; s.nrm=0; s.rcp={}; s.num=0; s.nsx=0; s.nir=0; s.nrc=0; s.ncl=0; s.nhv2=0; s.nmx=0; s.nft=0; s.nps=0; s.nfk=0; s.nvm=0; s.vmok=set(); s.nlo=0; s.nmw2=0; s.nex=0; s.nmm=0; s.mident=set(); s.mcol=set(); s.nmo=0; s.nhr=0; s.copyas=set(); s.nxm=0; s.nstr=0; s.strt=False; s.nro=False; s.nra=0; s.nrf=0; s.ngv=0; s.swl={}; s.useval=False; s.nrt=0; s.nrg=0; s.nta=0; s.nrw=0; s.userot=set(); s.ndm=0; s.nth=0; s.inst={}; s.icp=set(); s.nmq=0; s.noc=0; s.oldv=[]; s.nsi=0; s.nlr=0; s.nzi=0; s.nfm=0; s.nph=0; s.nkp=0; s.ncw=0; s.nel=0; s.usesub=False; s.ncs=0; s.nzl=0; s.nsp=0; s.ndl=0; s.nvf=0; s.nvo=0; s.ndt=0; s.nip=0; s.nse=0; s.nrn=0; s.vgone={}; s.whole3=[]; s.whole3n=[]; s.vops={}; s.goneloc=set(); s.whole2=[]; s.o=dict(oa=0,dp=0,pl=0,ho=0,rb=0,rm=0,um=0,sx=0,ir=0,rc=0,cl=0,hv2=0,mx=0,ft=0,ps=0,fk=0,vm=0,ow=0,ex=0,mm=0,mo=0,hr=0,xm=0,st=0,ro=0,ra=0,rf=0,gv=0,ri=0,rg=0,ta=0,rw=0,dm=0,th=0,mq=0,ns=0,oc=0,si=0,lr=0,zi=0,fm=0,ph=0,kp=0,cw=0,ie=0,gs=0,kd=0,cs=0,zo=0,zl=0,sp=0,dl=0,vf=0,vs2=0,ip=0,se=0,rn=0,dt=0,vo=0,vi=0,mw=0,ga=0,at=0,vs=0,hq=0,hv=0,nv=0,nu=0,fl=0,ca=0,cp=0,pa=0,cv=0,er=0,nr=0,ob=0,zv=0,hs=0,ma=0,go=0,kv=0,li=0,sk=0,rl=0,ka=0,kf=0,la=0,sb=0,el=0,ai=0,rs=0,ts=0,mg=0,ix=0,fp=0,vc=0,rv=0,pm=(),mv=(),pad=0,padf=0,sw=0,swap=0,tmp=0,ord=0,lp=0,com=0); s.o.update(opts or {}); s.ncom=0; s.sig=Sig(addr); g=s.sig; s.addr=addr; s.structs={}; s.externs={}; s.vars=[]; s.nswap=0
        if g.c or g.args is None: raise Unsup('no signature')
        if '<' in (g.dem or '') and not g.cls: raise Unsup('function template')
        b=M.rd(addr,g.size); s.I=[x for k,w in enumerate(struct.unpack('>%dI'%(len(b)//4),b)) for x in expand(addr+4*k,w)]
        s.varargs(); s.frame(); s.blockcopies(); s.outgoing(); s.locals(); s.spills(); s.args(); s.calls(); s.cfg(); s.unmove(); s.late(); s.flow()
        if s.o.get('_stop'): return
        s.body=s.emit()
    # ---- struct bookkeeping
    def st(s,name):
        if name not in s.structs:
            s.structs[name]=Struct(name)
            if name in FIXED: s.structs[name].size=FIXED[name]
        return s.structs[name]
    # ---- prologue/epilogue
    def frame(s):
        s.fs=0; dead=set(); saves=set()
        for i in s.I:
            if i.op=='store' and i.x[4]:
                if i.A==1 and i.D==1: s.fs=-i.im; dead.add(i.a); continue
        early=s.I[:40]; writ=set(); cr=None
        for i in early:
            if i.op in('b','bc','bl','blrl','blr','bclr') : break
            if i.op=='stmw' and i.A==1: dead.add(i.a); saves.add(i.x)
            elif i.op=='store' and i.A==1 and not i.x[4]:
                src=i.x[5]; n=int(src[1:])
                if src==cr: dead.add(i.a); saves.add(i.im)
                elif (n>=14 and src not in writ) or (src=='r0' and i.im==s.fs+4): dead.add(i.a); saves.add(i.im)
            elif i.op=='mflr': dead.add(i.a)
            elif i.op=='mfcr':   # saving the condition register, not a comparison result
                j=next((x for x in s.I if x.a>i.a and (i.d[0] in x.u or i.d[0] in x.d)),None)
                if j is None or j.op=='store' and j.A==1 and j.x[5]==i.d[0]: dead.add(i.a); cr=i.d[0]
            writ|=set(i.d)
        for i in s.I:
            if i.op=='lmw' and i.A==1 or i.op=='mtcrf': dead.add(i.a)
            if i.op=='load' and i.A==1 and i.im in saves: dead.add(i.a)
            if i.op=='addi' and i.D==1 and i.A==1: dead.add(i.a)
        for a,b in zip(s.I,s.I[1:]):
            if a.op=='mtlr' and not any(x.op=='blrl' for x in s.I[s.I.index(a)+1:s.I.index(a)+9]): dead.add(a.a)
        r0s=[i for i in s.I if i.op=='mtlr' and i.a not in dead]
        s.dead=dead; s.mtlr=r0s; s.saves=saves
        s.I=[i for i in s.I if i.a not in dead and i.op!='nop']
    def blockcopies(s):
        """structures over 60 bytes or so are copied by a loop of six words a turn plus single words for the rest"""
        n=0
        while n<len(s.I):
            c=s.I[n]; n+=1
            if c.op!='addic' or c.x!=-24 or 'c0' not in c.d: continue
            m=n-1; e=next((q for q in range(m+1,min(m+17,len(s.I))) if s.I[q].op=='bc'),None)
            if e is None or s.I[e].x[0]!=4 or s.I[e].x[1]!=2 or s.I[e].x[2]>c.a: continue
            b=next((q for q in range(m,-1,-1) if s.I[q].a<=s.I[e].x[2]),None)
            if b is None: continue
            L=s.I[b:e]; ld=[i for i in L if i.op=='load']; st=[i for i in L if i.op=='store']; ad=[i for i in L if i.op=='addi']
            if len(ld)!=6 or len(st)!=6 or len(ad)!=2 or len(L)!=15 or any(i.x[1]!=4 or i.x[4] for i in ld+st): continue
            S,Dd=ld[0].A,st[0].A
            if any(i.A!=S for i in ld) or any(i.A!=Dd for i in st) or sorted(i.im for i in ld)!=[0,4,8,12,16,20] or sorted(i.im for i in st)!=[0,4,8,12,16,20]: continue
            k=next((q for q in range(b-1,max(-1,b-24),-1) if c.d[0] in s.I[q].d),None)
            if k is None or s.I[k].op!='li': continue
            size=s.I[k].x; dead={i.a for i in L}|{s.I[k].a}; reg={}; q=e+1; want=0
            for i in s.I[e+1:e+40]:
                if i.op in('b','bc','bl','blrl','blr','bclr'): break
                if i.op=='load' and i.A==S and i.im==want and i.x[1]==4 and not i.x[4]: reg[i.d[0]]=(i.im,i.a); 
                elif i.op=='store' and i.A==Dd and i.x[5] in reg and reg[i.x[5]][0]==i.im and i.x[1]==4: dead|={i.a,reg[i.x[5]][1]}; want=i.im+4; reg.pop(i.x[5])
                elif {'r%d'%S,'r%d'%Dd}&set(i.d): break
            z=s.I[e]; z.op='bcopy'; z.u=['r%d'%Dd,'r%d'%S]; z.d=[]; z.x=size+want; z.A=z.B=z.D=-1; z.im=0; z.rc=False
            s.I=[i for i in s.I if i.a not in dead]; n=s.I.index(z)+1
    def varargs(s):
        """a function with '...' saves all its argument registers first; the compiler adds that code itself"""
        if '...' not in (s.sig.args or []): return
        dead=set()
        for n,i in enumerate(s.I[:40]):
            if i.op=='store' and i.A==1 and i.x[5]!='r0' and re.fullmatch(r'r([3-9]|10)|f[1-8]',i.x[5]):
                k=int(i.x[5][1:])
                if i.im==(8+4*(k-3) if i.x[5][0]=='r' else 40+8*(k-1)): dead.add(i.a)
            elif i.op=='bc' and i.x[0]==4 and i.x[1]==6: dead.add(i.a)
        s.I=[i for i in s.I if i.a not in dead]
    def move(s,i,D,U,fl):
        i.op='fmr' if fl else 'mr'; i.d=[D]; i.u=[U]; i.x=None; i.A=i.B=i.D=-1; i.im=0; i.rc=False
    def outgoing(s):
        """arguments after the eighth are stored at the bottom of the frame: treat those slots as registers r11, r12 ... of the call"""
        s.nout=0
        for n,i in enumerate(s.I):
            if i.op!='bl': continue
            g=Sig(i.x)
            if g.args is None or '...' in g.args or any('long long' in t for t in g.args): continue
            k=3+bool(g.hidden)+bool(g.cls and not g.static)+sum(1 for t in g.args if not isfloat(t))
            for r in range(11,k):
                off=8+4*(r-11)
                for j in range(n-1,-1,-1):
                    q=s.I[j]
                    if q.op in('bl','blrl','b','bc','blr','bclr'): break
                    if q.op=='store' and q.A==1 and q.im==off and q.x[1]==4 and not q.x[4] and q.x[5][0]=='r': s.move(q,'r%d'%(100+r),q.x[5],False); s.nout=max(s.nout,r-10); break
    def spills(s):
        """scalars the compiler kept in the frame because it ran out of registers"""
        T={}
        for i in s.I:
            if i.op in('load','store') and i.A==1 and s.lea(i.im) is None: T.setdefault(i.im,[]).append(i)
        W={o:{q.x[1] for q in l} for o,l in T.items()}
        for off,l in T.items():
            if any(i.x is None for i in l): continue
            ty={(i.x[0],i.x[1]) for i in l}
            if len(ty)!=1 or not any(i.op=='store' for i in l) or not any(i.op=='load' for i in l) or any(i.x[4] for i in l): continue
            t,n=next(iter(ty))
            if n==4 and any(8 in W.get(o,()) for o in(off,off-4)) or n==8 and any(o in T for o in(off+4,off-4)): continue
            if n==4 and t not in('float','unsigned long') or n not in(4,8): continue
            fl=t!='unsigned long'; r=('f%d' if fl else 'r%d')%(200+off); s.spilled.append(r)
            for i in l: s.move(i,r,i.x[5],fl) if i.op=='store' else s.move(i,i.d[0],r,fl)
    def locals(s):
        """split the frame's local area into objects: one starts at every address that is taken"""
        s.obj={}; s.scalar={}; A={}; C=set(); hi=min(s.saves|{s.fs}) if s.saves else s.fs
        if hi%8==4 and not any(i.op in('load','store') and i.A==1 and hi-4<=i.im<hi for i in s.I) and any(i.op=='addi' and i.A==1 and i.im<hi-4 or i.op in('load','store') and i.A==1 and i.im<hi-4 for i in s.I): hi-=4   # the local area is a multiple of 8
        for n,i in enumerate(s.I):
            if i.op=='addi' and i.A==1:
                T=None; r=i.d[0]
                for j in s.I[n+1:n+30]:
                    if j.op=='mr' and r in j.u: r=j.d[0]; continue
                    if j.op=='bl':
                        g=Sig(j.x)
                        if g.args is not None and r[0]=='r':
                            k=3; 
                            if g.hidden:
                                if r=='r3': T=hrt(g) or 'EXVector'
                                k=4
                            if g.cls and not g.static:
                                if r=='r%d'%k: T=g.cls
                                k+=1
                            for t in g.args:
                                if isfloat(t): continue
                                if r=='r%d'%k and isptr(t): T=pointee(t)
                                k+=1
                        elif g.name in('sprintf',) and r=='r3': T='char'
                        break
                    if j.op in('blrl','b','bc','blr') or r in j.d: break
                if T in(None,'void') or T and ('<' in T or '(' in T): T=A.get(i.im)
                A[i.im]=T if A.get(i.im) is None or A[i.im] in PRIMS else A[i.im]
            elif i.op in('load','store') and i.A==1 and i.x[0]=='double': C.add(i.im)
        if not s.o['mq']:   # four words copied from one place in the frame to another: two vectors
            rg={}; pr={}
            for i in s.I:
                if i.op=='store' and i.A==1 and i.x[0]=='unsigned long' and i.x[5] in rg: pr[i.im]=rg[i.x[5]]
                for d in i.d: rg.pop(d,None)
                if i.op=='load' and i.A==1 and i.x[0]=='unsigned long' and not i.x[4]: rg[i.d[0]]=i.im
            for o,f in pr.items():
                if all(pr.get(o+4*k)==f+4*k for k in range(4)) and pr.get(o-4)!=f-4 and pr.get(o+16)!=f+16 and o+16<=hi and f+16<=hi and abs(o-f)>=16:
                    for z in(o,f):
                        if A.get(z) is None and not any(z-16<y<z+16 and y!=z for y in A): A[z]='EXVector'
        for o in sorted(A):   # a class object is at least as large as the fields its own methods use
            t=A.get(o); z=EXTENT.get(t,0)
            if z<=4 or o not in A or o+z>hi: continue
            q=[x for x in list(A)+list(C) if o<x<o+z]
            if q:
                s.nex=1
                if s.o['ex']: continue
                for x in q: A.pop(x,None); C.discard(x)
        B=sorted(set(A)|{c for c in C if not any(o<=c<o+FIXED.get(t,0) for o,t in A.items())}|{hi})
        for o in list(A):
            e=min(b for b in B if b>o) if o<hi else None
            if e is None: raise Unsup('odd stack address')
            t=A[o]; z=FIXED.get(t,e-o)
            if any(o2<o<o2+FIXED.get(t2,0) for o2,t2 in A.items()): continue
            z=min(z,e-o) if t not in FIXED else z
            if o+z<e and t in FIXED:  # accesses behind a fixed-size object form another one
                if any(i.op in('load','store') and i.A==1 and o+z<=i.im<e for i in s.I): s.obj[o+z]=(e-o-z,None)
            s.obj[o]=(z,t)
        if s.I and not s.obj:
            q=[i.im for i in s.I if i.op in('load','store') and i.A==1 and not any(c<=i.im<c+8 for c in C)]
            if q and all(8<=x<hi for x in q): s.obj[min(q)]=(min([c for c in C if c>min(q)]+[hi])-min(q),None)
        if not s.o['vs']:   # an area read and written in whole groups of four words is a row of vectors
            acc={}
            for i in s.I:
                if i.op in('load','store') and i.A==1: acc.setdefault(i.im,set()).add((i.x[0],i.x[1]))
            for o in list(s.obj):
                z,t=s.obj[o]
                if t is not None and t not in('EXVector','EXMaths::vec_xyzw') or z<20 or t is not None and FIXED.get(t)==z: continue
                k=0
                def g4(b): return all(all(n==4 for _,n in acc[b+j]) if b+j in acc else b in A and not s.o['vs2'] for j in(0,4,8,12)) and any(q[0]=='float' for j in(0,4,8,12) for q in acc.get(b+j,()))
                while (k+1)*16<=z and g4(o+16*k): k+=1
                if k and (z-16*k<16 or k>1) and (k*16==z or not any(o+16*k<=x<o+z for x in acc) or k>1):
                    for q in range(k): s.obj[o+16*q]=(16,(t if q==0 else None) or 'EXVector')
                    if any(o+16*k<=x<o+z for x in acc): s.obj[o+16*k]=(z-16*k,None)
                    s.nvs=1
            for o in list(s.obj):
                z,t=s.obj[o]
                if t not in(None,'EXVector') or z<28: continue
                q=sorted(x for x in acc if o<x<o+z)
                if q and q[0]==o+16: s.obj[o]=(16,t); s.obj[o+16]=(16 if q[-1]<o+32 and z-16>=16 else z-16,None); s.nvs=1
        if s.o['sp']!=1:
            for o,(z,t) in list(s.obj.items()):
                if t is not None or z>16: continue
                q={(i.x[0],i.x[1],i.im) for i in s.I if i.op in('load','store') and i.A==1 and o<=i.im<o+z}
                if len(q)==1:
                    ty,n,at=next(iter(q))
                    if at==o and n==4 and s.o['sp']!=2: s.nsp=2
                    elif at==o and n in(1,2,4) and any(o2!=o and o2//8==o//8 for o2 in s.obj): s.obj[o]=(n,'float' if ty=='float' else {1:'signed char',2:'short',4:'long'}[n]); s.nsp=1
        dbl={i.im for i in s.I if i.op in('load','store') and i.A==1 and i.x[0]=='double'}; cov=lambda x:x in dbl or x-4 in dbl or any(o<=x<o+max(z,1) for o,(z,t) in s.obj.items()); un={}
        for i in s.I:
            if i.op in('load','store') and i.A==1 and i.im>=8 and i.im<hi and not i.x[4] and not cov(i.im): un.setdefault(i.im,[]).append(i)
        run=[]
        for o in sorted(un)+[1<<30]:
            if run and (o==1<<30 or o!=run[-1]+max(i.x[1] for i in un[run[-1]])):
                f=run; run=[]; fl=lambda x:all(i.x[0]=='float' for i in un[x])
                while len(f)>=4 and f[0]%8==0 and all(fl(x) for x in f[:4]): s.obj[f[0]]=(16,'EXVector'); s.nlo=1; f=f[4:]
                if f and not any(i.op=='load' for x in f for i in un[x]) and f[0]%4==0: s.obj[f[0]]=(f[-1]+max(i.x[1] for i in un[f[-1]])-f[0],None); s.nlo=1
            if o!=1<<30: run.append(o)
        s.lvar={}; s.slack=0
        for o in sorted(s.obj):
            z,t=s.obj[o]; v=Var('l%d'%o,t or 'S_l%d'%o); v.size=z; v.off=o; v.local=True; s.lvar[o]=v
            if t in PRIMS:
                v.arr=z//sizeof(t) if z>8 or t in('char','unsigned char','signed char') else 0
                if v.arr>1 and t not in('char','unsigned char','signed char') and not any(i.op in('load','store') and i.A==1 and o+sizeof(t)<=i.im<o+z for i in s.I):
                    s.slack+=z-sizeof(t)
                    if s.o['la']: v.arr=0; v.size=sizeof(t)
            else: st=s.st(v.t); st.size=min(getattr(st,'size',1<<30),z)
    def lea(s,off):
        for o,v in s.lvar.items():
            if o<=off<o+max(v.size,1):
                n=N('lea',v,t=v.t+' *'); return N('padd',n,off-o,t='char *') if off!=o else n
        return None
    def args(s):
        g=s.sig; r=3; f=1; s.pmap={}; s.params=[]; s.sargs={}; s.hid=None; s.alias=[]
        if g.hidden: v=Var('ret_','S_res *'); v.arg=True; s.pmap['r3']=v; r=4; s.hid=v
        if g.cls and not g.static: v=Var('this',g.cls+' *'); v.arg=True; s.pmap['r%d'%r]=v; r+=1; s.st(g.cls)
        if g.dtor: v=Var('in_chrg','int'); v.arg=True; s.pmap['r4']=v
        for k,t in enumerate(g.args):
            if t=='...': break
            v=Var('a%d'%(k+1),t); v.arg=True; s.params.append(v)
            if s.o['ai'] and t in('unsigned short','unsigned char','short','signed char','char'): v=Var('b%d'%(k+1),'long'); v.arg=True; s.alias.append('    long b%d = a%d;'%(k+1,k+1))
            if isfloat(t): s.pmap['f%d'%f]=v; f+=1
            elif 'long long' in t: raise Unsup('long long')
            elif r>10: s.sargs[s.fs+8+4*(r-11)+(4-sizeof(t) if sizeof(t)<4 else 0)]=v; r+=1
            else: s.pmap['r%d'%r]=v; r+=1
            if not isptr(t) and t not in PRIMS and (t in G.CLASSES or '<' in t):
                v.decl=t; v.t=t+' &'; z=s.st(t)
                if t in FIXED: z.size=FIXED[t]
                elif getattr(z,'size',1<<30)==1<<30: z.size=4
    # ---- calls: what each one reads
    def calls(s):
        g=s.sig
        if g.cls and not g.static and not g.hidden and not g.ctor and not g.dtor and len(g.args)+1<=7:   # 'this' that is only filled with four floats: the place for a returned vector
            w={'r3'}; put=[]; bad=False
            for i in s.I:
                if i.op=='mr' and i.u[0] in w and len(put)==0: w.add(i.d[0]); continue
                if i.op=='store' and 'r%d'%i.A in w and i.x[0]=='float' and i.x[5] not in w: put.append(i.im); continue
                if i.op=='mr' and i.u[0] in w and i.d[0]=='r3': continue
                if any(x in w for x in i.u): bad=True; break
                for d in i.d:
                    if d in w: w.discard(d)
            if not bad and sorted(put)==[0,4,8,12]: refix(s.addr,'returns a vector',static=True,hidden=True)
        for n,i in enumerate(s.I):
            if i.op=='b' and not(s.addr<=i.x<s.addr+s.sig.size): raise Unsup('tail call')
            if i.op=='bl':
                g=Sig(i.x)
                if g.dem and '<' in g.dem and not g.cls: raise Unsup('calls function template')
                if g.args is None and g.name in CLIB:
                    r=3; f=1; i.u=[]
                    for t in CLIB[g.name][0].split(','):
                        if t in('float','double'): i.u.append('f%d'%f); f+=1
                        else: i.u.append('r%d'%r); r+=1
                elif g.args is None: i.u=s.guess(n,3,1);
                else:
                    r=3; f=1; u=[]
                    if g.hidden: u.append('r3'); r=4
                    if g.cls and not g.static: u.append('r%d'%r); r+=1
                    for t in g.args:
                        if t=='...': u+=[x for x in s.guess(n,r,f) if x not in u]; break
                        if isfloat(t): u.append('f%d'%f); f+=1
                        elif 'long long' in t: raise Unsup('long long')
                        else: u.append('r%d'%(r if r<11 else 100+r)); r+=1
                    if g.dtor: u.append('r4')
                    i.u=u
                i.d=['r3','f1']
            elif i.op=='blrl':
                i.u=['lr','r3']+[x for x in s.guess(n,4,1)]; i.d=['r3','f1']
                if 'f1' not in i.u and s.passed(n):
                    s.nps=1
                    if not s.o['ps']: i.u.append('f1')
        C={}
        for i in s.I:
            if i.op=='bl' and Sig(i.x).args is None and Sig(i.x).name not in CLIB: C.setdefault(i.x,[]).append(i)
        for x,l in C.items():  # several calls of one unknown function: only the registers all of them set
            if len(l)>1 and not any(q.op=='crop' for q in s.I):
                k=set.intersection(*[set(i.u) for i in l])
                for i in l: i.u=[r for r in i.u if r in k]
    def passed(s,n):
        """is the float result of the call before handed on? The object's table was loaded before that call, so the call belongs to the arguments"""
        c=next((j for j in range(n-1,-1,-1) if s.I[j].op in('bl','blrl','b','bc','blr','bclr')),None)
        if c is None or s.I[c].op not in('bl','blrl'): return False
        r3=True
        for i in s.I[c+1:n]:
            if 'f1' in i.u or 'f1' in i.d or r3 and 'r3' in i.u: return False
            if 'r3' in i.d: r3=False
        t=next((i for i in reversed(s.I[c+1:n]) if i.op=='mtlr'),None)
        if t is None: return False
        l=next((i for i in reversed(s.I[c+1:n]) if i.op=='load' and i.d[0]==t.u[0]),None)
        if l is None or not l.A or l.A<14: return False
        for j in range(c-1,-1,-1):
            i=s.I[j]
            if 'r%d'%l.A in i.d: return i.op=='load' and i.x[1]==4
        return False
    def guess(s,n,r,f):
        """argument registers of a call whose signature is unknown: set since the last call and not used for anything else"""
        last={}; used=set()
        for j in range(n-1,-1,-1):
            i=s.I[j]
            if i.op in('bl','blrl','b','blr','bclr'): break
            for x in i.d:
                if x not in last and x not in used: last[x]=j
                elif x not in last: last[x]=None
            if i.op=='bc':
                if any(q.op in('b','bc') and (q.x if q.op=='b' else q.x[2])==i.a+4 for q in s.I): break
            used|=set(i.u)
        if r==3 and 'r3' in last and last['r3'] is None: last['r3']=0
        if r==3 and 'r3' not in last and any('r3' in s.I[j].d for j in range(max(0,n-14),n)): last['r3']=0
        ri=[k for k in range(r,11) if last.get('r%d'%k) is not None]; fi=[k for k in range(f,9) if last.get('f%d'%k) is not None]
        return ['r%d'%k for k in range(r,max(ri)+1)]+['f%d'%k for k in range(f,max(fi)+1)] if ri and fi else ['r%d'%k for k in range(r,max(ri)+1)] if ri else ['f%d'%k for k in range(f,max(fi)+1)] if fi else []
    # ---- control flow graph; the shared exit block is folded into its predecessors
    def cfg(s):
        lo,hi=s.addr,s.addr+s.sig.size; tg={i.x if i.op=='b' else i.x[2] for i in s.I if i.op in('b','bc')}; blocks=[]; cur=None; allpos=sorted(i.a for i in s.I)
        lead=set()
        for t in tg:  # branch into removed epilogue code lands on the next real instruction
            p=[a for a in allpos if a>=t]
            if not p: raise Unsup('branch past end')
            lead.add(p[0])
        s.redir=lambda t:next(a for a in allpos if a>=t)
        for i in s.I:
            if cur is None or i.a in lead: cur=[]; blocks.append(cur)
            cur.append(i)
            if i.op in('b','bc','blr','bclr'): cur=None
        s.B=[]; ix={}
        for k,b in enumerate(blocks): ix[b[0].a]=k
        class Blk: pass
        for k,b in enumerate(blocks):
            o=Blk(); o.i=k; e=b[-1]; o.ins=b[:-1] if e.op in('b','bc','blr','bclr') else b; o.addr=b[0].a; o.term=e if e.op in('b','bc','blr','bclr') else None
            if o.term is None: o.t=('goto',k+1)
            elif e.op=='b': o.t=('goto',ix[s.redir(e.x)])
            elif e.op=='blr': o.t=('ret',)
            elif e.op=='bclr': o.t=('cond',e.x[0],e.x[1],'ret',k+1)
            else: o.t=('cond',e.x[0],e.x[1],ix[s.redir(e.x[2])],k+1)
            s.B.append(o)
        if s.B and s.B[-1].t[0]=='goto' and s.B[-1].t[1]>=len(s.B): raise Unsup('falls off end')
        ex={o.i for o in s.B if not o.ins and o.t==('ret',)}
        for o in s.B:
            if o.t[0]=='goto' and o.t[1] in ex: o.t=('ret',)
            elif o.t[0]=='cond': o.t=o.t[:3]+tuple('ret' if x in ex else x for x in o.t[3:])
        s.exits=ex if len(s.B)>1 else set()
        for o in s.B:
            if o.t[0]=='cond':
                if o.t[1]&4==0:
                    if o.t[1]&0x1e not in(16,18): raise Unsup('bdnz')
                    o.term.u=['ctr']; continue
                if o.t[1]&16: raise Unsup('bc always')
                o.term.u=['q%d'%(o.t[2]>>2)] if o.t[2]&3==3 else ['c%d'%(o.t[2]>>2)]
    def unmove(s):
        """the compiler moves blocks that leave a loop in front of it: put them back behind the branch that reaches them"""
        for _ in range(12):
            n=len(s.B); su=[s.succ(o) for o in s.B]; pr=[[] for _ in s.B]
            for k,l in enumerate(su):
                for x in l:
                    if x<n: pr[x].append(k)
            fall=lambda o:o.t[0]=='cond' and o.t[4]==o.i+1 or o.t==('goto',o.i+1) and (o.term is None or o.term.op!='b')
            hit=None
            for k in range(1,n):
                if not pr[k] or fall(s.B[k-1]) or min(pr[k])<=k: continue
                e=k
                while e<n-1 and fall(s.B[e]): e+=1
                while True:   # parts of the block that are only reached from inside it
                    j=next((j for j in range(e+1,n) if any(k<=q<=e for q in pr[j])),None)
                    if j!=e+1 or not all(k<=q<=e+1 for q in pr[j]): break
                    e=j
                    while e<n-1 and fall(s.B[e]): e+=1
                C=set(range(k,e+1))
                if fall(s.B[e]) or min(pr[k])<=e or any(q not in C for j in range(k+1,e+1) for q in pr[j]): continue
                seen=set(); st=[x for j in C for x in su[j] if x not in C]
                while st:
                    x=st.pop()
                    if x not in seen: seen.add(x); st+=su[x]
                if seen&set(pr[k]) or k in seen: continue
                src=max(pr[k]); o=s.B[src]
                if o.t[0]=='cond' and (o.t[1]&4==0 or o.t[1]&16 or o.t[3]!=k or o.t[4]!=src+1): continue
                hit=(k,e,src); break
            if hit is None: return
            s.num=1
            if s.o['um']: return
            k,e,src=hit; o=s.B[src]
            if o.t[0]=='cond': o.t=(o.t[0],o.t[1]^8,o.t[2],o.t[4],o.t[3])
            new=[b for q,b in enumerate(s.B[:src+1]) if not k<=q<=e]+s.B[k:e+1]+s.B[src+1:]; ix={b.i:q for q,b in enumerate(new)}; f=lambda x:x if x=='ret' else ix[x]
            for b in new:
                if b.t[0]=='goto': b.t=('goto',f(b.t[1]))
                elif b.t[0]=='cond': b.t=b.t[:3]+(f(b.t[3]),f(b.t[4]))
            s.exits={ix[x] for x in s.exits}
            for q,b in enumerate(new): b.i=q
            s.B=new; s.I=[i for b in s.B for i in b.ins+([b.term] if b.term is not None else [])]
    def succ(s,o): return [] if o.t[0]=='ret' else [x for x in o.t[(1 if o.t[0]=='goto' else 3):] if x!='ret']
    def jumps(s):
        """the compiler merged equal block endings: give every block that jumps to a shared test its own copy of it"""
        done=False
        for _ in range(8):
            ch=False
            for o in s.B:
                if o.t[0]!='cond' or o.t[1]&4==0 or len(o.ins)>8 or len(s.B)>400: continue
                r=o.term.u[0]
                if any(r in i.d or i.op in('bl','blrl') for i in o.ins): continue
                P=[p for p in s.B if o.i in s.succ(p)]; J=[p for p in P if p.t==('goto',o.i) and p is not o]
                if len(P)<2 or not J: continue
                for p in J:
                    s.dup+=1
                    def cl(i):
                        n=I()
                        for k in I.__slots__: setattr(n,k,getattr(i,k))
                        n.a=s.addr+((i.a-s.addr)&0xfffff)+(s.dup<<20); n.d=list(i.d); n.u=list(i.u); return n
                    p.ins=p.ins+[cl(i) for i in o.ins]; p.term=cl(o.term); p.t=o.t
                ch=done=True
            if not ch: break
        if done:
            new=[]; num={}; dead={o.i for o in s.B if o.i and not any(o.i in s.succ(p) for p in s.B if p is not o)}
            for o in s.B:
                if o.i in dead: continue
                num[o.i]=len(new); new.append(o)
                if o.t[0]=='cond' and o.t[4]!='ret' and o.t[4]!=o.i+1 or o.t[0]=='cond' and o.i+1 in dead:
                    q=type(o)(); q.ins=[]; q.term=None; q.addr=o.addr+(1<<19); q.i=None; q.t=('ret',) if o.t[4]=='ret' else ('goto',o.t[4]); new.append(q); o.t=o.t[:4]+(('new',len(new)-1),)
            f=lambda x:x if x=='ret' else x[1] if isinstance(x,tuple) else num[x]
            for k,o in enumerate(new):
                o.i=k; o.t=o.t if o.t[0]=='ret' else ('goto',f(o.t[1])) if o.t[0]=='goto' else o.t[:3]+(f(o.t[3]),f(o.t[4]))
            s.B=new; s.exits={num[x] for x in s.exits if x in num}
            s.I=[i for o in s.B for i in o.ins+([o.term] if o.term is not None else [])]
        return done
    # ---- reaching definitions, webs
    def late(s):
        """counters stepped early by the scheduler (rX = rX + K) go back to just before the next use of rX, or the end of the block"""
        if s.o['li']: return
        at={i.a:k for k,i in enumerate(s.I)}; ch=False
        for o in s.B:
            if not o.ins or [at.get(i.a) for i in o.ins]!=list(range(at[o.ins[0].a],at[o.ins[0].a]+len(o.ins))): continue
            k0=at[o.ins[0].a]
            for i in list(o.ins):
                if i.op not in('addi','addic') or i.A==1 or len([x for x in i.d if x not in('c0','ca')])!=1 or i.d[0] not in i.u: continue
                r=i.d[0]; q=o.ins.index(i); z=q+1
                while z<len(o.ins) and not(i.rc and any(x[0]=='c' for x in o.ins[z].d+o.ins[z].u)) and r not in o.ins[z].u and r not in o.ins[z].d and not(o.ins[z].op in('bl','blrl') and int(r[1:])<13): z+=1
                if z>q+1: o.ins[q:z]=o.ins[q+1:z]+[i]; s.I[k0:k0+len(o.ins)]=o.ins; ch=True
    def flow(s):
        CL=['r%d'%(110+k) for k in range(1,s.nout+1)]+['r0']+['r%d'%k for k in range(3,13)]+['f%d'%k for k in range(14)]+['c0','c1','c5','c6','c7','q0','q1','q5','q6','q7','ctr','ca','lr']
        s.defs=[]; s.dof={}; entry={}
        def nd(i,r,k): s.defs.append((i,r,k)); return len(s.defs)-1
        for r in ['r%d'%k for k in range(32)]+['f%d'%k for k in range(32)]+['ca','lr','ctr']+['c%d'%k for k in range(8)]+['q%d'%k for k in range(8)]+['r%d'%(110+k) for k in range(1,s.nout+1)]+s.spilled: entry[r]=frozenset([nd(None,r,'entry')])
        for o in s.B:
            for i in o.ins:
                if i.op in('bl','blrl'):
                    for r in CL: s.dof[i.a,r]=nd(i,r,'ret' if r in('r3','f1') else 'clob')
                else:
                    for r in i.d: s.dof[i.a,r]=nd(i,r,'def')
        def run(o,st,rec=None):
            st=dict(st)
            for i in o.ins:
                if rec is not None:
                    for r in i.u: rec[i.a,r]=st[r]
                for r in (CL if i.op in('bl','blrl') else i.d): st[r]=frozenset([s.dof[i.a,r]])
            if rec is not None and o.term is not None:
                for r in o.term.u: rec[o.term.a,r]=st[r]
            return st
        IN=[None]*len(s.B); IN[0]=entry; wl=[0]
        while wl:
            k=wl.pop(0); out=run(s.B[k],IN[k])
            for j in s.succ(s.B[k]):
                if IN[j] is None: IN[j]=out; wl.append(j)
                else:
                    m={r:IN[j][r]|out[r] for r in out}
                    if m!=IN[j]: IN[j]=m; wl.append(j)
        s.use={}; s.OUT={}
        for o in s.B:
            if IN[o.i] is not None: s.OUT[o.i]=run(o,IN[o.i],s.use)
        s.live=[o for o in s.B if IN[o.i] is not None]
        if not s.dup and any(o.t[0]=='cond' and o.t[1]&4 and len(s.use.get((o.term.a,o.term.u[0]),()))>1 for o in s.live) and s.jumps(): return s.flow()
        users={}
        for (a,r),ds in s.use.items():
            for d in ds: users.setdefault(d,[]).append((a,r))
        # does the function return a value?
        rets=[o for o in s.live if o.t[0]=='ret' or o.t[0]=='cond' and 'ret' in o.t[3:]]; s.rtype='void'
        for reg,ty in(('f1','float'),('r3','long')) if not(s.sig.ctor or s.sig.dtor) else ():
            ds=set().union(*[s.OUT[o.i][reg] for o in rets]) if rets else set()
            k={s.defs[d][2] for d in ds}
            if any(s.defs[d][2]=='ret' and s.defs[d][0].op=='bl' and CLIB.get(ADDR.get(s.defs[d][0].x,('',))[0],('',''))[1]=='void' for d in ds): continue
            isnew=reg=='r3' and k=={'ret'} and all(s.defs[d][0].op=='bl' and Sig(s.defs[d][0].x).ctor for d in ds)
            if isnew and not s.o['nr']:   # the new object is used afterwards: probably nothing is returned
                E={i.a:i for i in s.I}
                if any(u[0] in E and E[u[0]].op in('load','store') and E[u[0]].A==3 for d in ds for u in users.get(d,())): isnew=False; s.nnr=1
            retthis=reg=='r3' and k=={'entry'} and s.sig.cls and not s.sig.static and not any(x.op in('bl','blrl') for x in s.I) and any(x.op=='mr' and x.u==['r3'] for x in s.I)
            E={i.a:i for i in s.I}
            tested=reg=='r3' and k<={'def','ret'} and 'def' in k and any(s.defs[d][2]=='def' and s.defs[d][0].op in('load','loadx') and users.get(d) and all(u[0] in E and E[u[0]].op in('cmp','cmpr') for u in users[d]) for d in ds)
            kept=reg=='r3' and k=={'ret'} and all(any(u[0] in E and E[u[0]].op=='mr' and E[u[0]].d[0] in('r0','r7','r8','r9','r10','r11','r12') for u in users.get(d,())) for d in ds)   # copied away although no call follows: r3 is needed at the end
            called=not s.o['nu'] and result_used(s.addr)==ty and k and k<={'ret','def'} and all(s.defs[d][2]=='def' or len(rets)==1 and any(z is s.defs[d][0] for z in rets[0].ins) and rets[0].t[0]=='ret' for d in ds) and not(reg=='r3' and s.sig.hidden); s.nus=max(s.nus,bool(called))
            if (called or kept or tested or isnew or retthis or any(s.defs[d][2]=='def' and not users.get(d) for d in ds)) and 'clob' not in k and not('entry' in k and reg=='f1' and 'f1' not in s.pmap):
                if 'entry' in k and reg not in s.pmap: continue
                s.rtype=ty; s.rreg=reg
                for o in rets:
                    s.use['ret',o.i]=s.OUT[o.i][reg]
                    for d in s.OUT[o.i][reg]: users.setdefault(d,[]).append(('ret',o.i))
                break
        par=list(range(len(s.defs)))
        def fd(x):
            while par[x]!=x: par[x]=par[par[x]]; x=par[x]
            return x
        for ds in s.use.values():
            ds=list(ds)
            for d in ds[1:]: par[fd(d)]=fd(ds[0])
        s.web={};
        for d in range(len(s.defs)): s.web.setdefault(fd(d),[]).append(d)
        s.webof={d:w for w,l in s.web.items() for d in l}; s.users={w:[u for d in l for u in users.get(d,[])] for w,l in s.web.items()}
        for w in s.users: s.users[w]=list(dict.fromkeys(s.users[w]))
        s.blk={i.a:o.i for o in s.B for i in o.ins}; s.blk.update({o.term.a:o.i for o in s.B if o.term is not None}); s.pos={i.a:k for k,i in enumerate(s.I)}; s.wv={}; s.memo={}; s.consumed=set(); s.busy=set()
        s.nov=set()
        for i in s.I:
            if i.op!='blrl': continue
            a,r=i.a,'lr'
            for _ in range(4):
                d=s.use.get((a,r))
                if not d or len(d)!=1: break
                j,_r,k=s.defs[next(iter(d))]
                if k!='def' or j.op not in('mtlr','load','mr'): break
                if j.op=='load':
                    s.nov.add(s.webof[next(iter(d))])
                    if len(s.nov)and getattr(s,'_lv',None)==(i.a,1): break
                    s._lv=(i.a,getattr(s,'_lv',(0,0))[1]+1 if getattr(s,'_lv',(0,0))[0]==i.a else 1)
                    if s._lv[1]>2: s.nov.discard(s.webof[next(iter(d))]); break
                a,r=j.a,j.u[0]
        s.copies(); s.classify()
    def copies(s):
        """runs of word loads whose only use is a store at the matching offset are struct assignments"""
        for o in s.B:
            P=[]
            for i in o.ins:
                if i.op!='store' or i.x[0]!='unsigned long' or i.A==13: continue
                d=s.use.get((i.a,i.x[5]))
                if not d or len(d)!=1: continue
                j,_,k=s.defs[next(iter(d))]
                if k!='def' or j.op!='load' or j.x[0]!='unsigned long' or j.A==13 or s.blk[j.a]!=o.i or len(s.users[s.webof[next(iter(d))]])!=1: continue
                P.append((s.root(j),s.root(i),j,i))
            Q={}
            for j in o.ins if not s.o['mq'] else ():
                if j.op!='load' or j.x[0]!='unsigned long' or j.A==13 or j.x[4]: continue
                w=s.webof.get(s.dof.get((j.a,j.d[0]))); us=s.users.get(w,()) if w is not None else ()
                if len(us)!=2 or len(s.web[w])!=1 or any(u[0]=='ret' or s.blk.get(u[0])!=o.i for u in us): continue
                st=[z for z in o.ins if z.a in{u[0] for u in us} and z.op=='store' and z.x[0]=='unsigned long' and z.x[5]==j.d[0] and not z.x[4]]
                if len(st)!=2: continue
                rj,ra,rb=s.root(j),s.root(st[0]),s.root(st[1]); a,b=st
                if ra[0]!='sp' or rb[0]=='sp' and rb[1]>ra[1]: a,b,ra,rb=b,a,rb,ra
                if ra[0]!='sp' or a.A!=1 or rb[0]=='sp' and abs(ra[1]-rb[1])<16: continue
                Q.setdefault((rj[0],rb[0],ra[1]-rj[1],rb[1]-rj[1]),[]).append((rj[1],j,a,b))
            for l in Q.values():
                l.sort(key=lambda z:z[0]); k=0
                while k+4<=len(l):
                    g=l[k:k+4]
                    if [z[0]-g[0][0] for z in g]!=[0,4,8,12]: k+=1; continue
                    sa=sorted(z.a for q in g for z in q[2:]); s.copy[sa[-2]]=(g[0][1],g[0][2],16); s.copy[sa[-1]]=(g[0][2],g[0][3],16); s.cskip|=set(sa[:-2])|{q[1].a for q in g}; k+=4
            G2={}
            rep={}
            for p in sorted(P,key=lambda p:s.pos[p[2].a]):   # the same pair of places copied again is another assignment
                k=(p[0][0],p[1][0],p[1][1]-p[0][1]); rep[k,p[0][1]]=rep.get((k,p[0][1]),0)+1; G2.setdefault(k+(rep[k,p[0][1]],),[]).append(p)
            for l in G2.values():
                l=sorted(l,key=lambda p:p[0][1]); k=0
                while k<len(l):
                    e=k+1
                    while e<len(l) and l[e][0][1]==l[e-1][0][1]+4: e+=1
                    if e-k>=2 and any(l[k][z].A>1 and l[k][z].im and all(q[z].A==l[k][z].A and q[z].im==l[k][z].im+4*u for u,q in enumerate(l[k:e])) for z in(2,3)):   # a block copy would use a register with the address of the object
                        s.ncw=1
                        if not s.o['cw']: k=e; continue
                    if e-k>=2:
                        z=max(q[3].a for q in l[k:e]); s.copy[z]=(l[k][2],l[k][3],4*(e-k)); s.cskip|={q[3].a for q in l[k:e] if q[3].a!=z}|{q[2].a for q in l[k:e]}
                    k=e
    def root(s,q):
        """(origin, offset) of the address a load or store uses"""
        a,r,off=q.a,q.A,q.im
        for _ in range(6):
            if r==1: return 'sp',off
            ds=s.use.get((a,'r%d'%r))
            if not ds or len(ds)!=1: break
            j,_r,k=s.defs[next(iter(ds))]
            if k!='def' or j.op not in('addi','mr') or not j.u: break
            off+=j.x if j.op=='addi' else 0; a=j.a; r=int(j.u[0][1:])
        return (s.use.get((a,'r%d'%r)),r if not s.use.get((a,'r%d'%r)) else 0),off
    def copystmt(s,c):
        j,i,n=c; f=lambda q:s.lea(q.im) if q.A==1 else s.val(q.a,'r%d'%q.A)
        def T(x,q):
            if q.A!=1 and q.im: 
                while x.k=='padd': x=N('padd',x.a[0],x.a[1]+q.im); return x
                return N('padd',x,q.im,t='char *') if isptr(x.t) else N('b','+',x,N('c',q.im))
            return x
        a,b=T(f(i),i),T(f(j),j); s.mw=False
        if n in(8,12,16) and not s.o['mw'] and j.op=='load':
            k=s.pos[j.a]; q=next((z for z in s.I[k+1:k+4] if z.op in('load','store')),None); s.mw=q is not None and q.op=='store' and q.x[5]==j.d[0]
        r=s.objcopy(a,b,n); s.mw=False; return r
    def objcopy(s,a,b,n):
        if a is None or b is None: raise Unsup('stack copy')
        t=next((pointee(x.t) for x in(a,b) if isptr(x.t) and FIXED.get(pointee(x.t))==n),None) or ('EXVector' if n==16 else 'EXMaths::mat_44' if n==64 else 'S_copy%d'%n)
        if getattr(s,'mw',False): t='EXRect' if n==16 else 'S_mcopy%d'%n; s.nmw=1; s.mws.add(t)
        elif t=='EXRect': t='S_copy16'
        for x in(a,b):
            if x.k=='lea' and x.a[0].t=='S_l%d'%x.a[0].off and x.a[0].size>=n and not s.st(x.a[0].t).f: x.a[0].t=t; x.t=t+' *'
        st=s.st(t); st.size=max(n,getattr(st,'size',0) if getattr(st,'size',1<<30)<1<<30 else 0); return ('=',N('sobj',a,t,t=t),N('sobj',b,t,t=t))
    def classify(s):
        """decide which webs become variables and which are folded into their single use"""
        s.anc=s.anchors(); s.reread()
        for w,l in s.web.items():
            us=s.users[w]
            if s.rcp and len(us)>1 and any(u[0] in s.rcp for u in us): us=[u for u in us if u[0] not in s.rcp]
            if not us: continue
            ds=[s.defs[d] for d in l]
            if len(ds)==1 and ds[0][0] is not None and ds[0][0].a in s.cskip: continue
            if len(ds)==1:
                i,r,k=ds[0]
                if k=='entry':
                    if r in s.pmap: s.wv[w]=s.pmap[r]
                    continue
                if k=='clob' or w in s.nov: continue
                if i is not None and i.a in s.anc: continue
                if len(us)==1 and us[0][0]!='ret' and s.anc.get(us[0][0],0)>1 and r[0]=='r' and not(i.op=='mr' and s.cheap(i)) and not(i.op=='addi' and i.x and i.x&0xffff==0 and s.cheap(i)): s.wv[w]=s.newvar(r); continue
                if i is not None and i.op=='load' and r[0]=='f' and not s.o['zv'] and i.A and s.fconst(i) and s.fpair(i): s.wv[w]=s.newvar(r); continue
                if i is not None and i.op=='addi' and len(us)==1 and i.A and i.A>1 and i.x and us[0][0]!='ret' and not s.o['ka'] and s.lone(i,us[0]): s.wv[w]=s.newvar(r); continue
                if i is not None and len(us)==1 and us[0][0]!='ret' and s.blk[us[0][0]]!=s.blk[i.a] and s.isconst(i) and not(len(l)==1 and False):
                    s.ncv+=1
                    if s.o['cv']: s.wv[w]=s.newvar(r); continue
                if i is not None and i.op=='li' and not s.o['zv'] and s.regconst(i,us): s.wv[w]=s.newvar(r); continue
                if i is not None and i.op=='sda' and s.modified(i,us): s.wv[w]=s.newvar(r); s.wv[w].t=s.modified(i,us)+' *'; continue
                if i is not None and i.op=='addi' and len(us)==1 and i.A and i.A>1 and r[0]=='r' and int(r[1:])>13 and not s.o['ca'] and us[0][0]!='ret' and s.kept_over_call(i,us[0]): s.nca+=1; s.wv[w]=s.newvar(r); continue
                if i is not None and i.op=='mr' and not i.rc and s.realcopy(i,us):
                    s.ncp+=1
                    if not s.o['cp']: s.wv[w]=s.newvar(r); continue
                if r=='ctr' and k=='def': s.wv[w]=s.newvar('r'); s.wv[w].t='unsigned long'; continue
                if r[0] in 'cq' or r in('ca','lr','ctr'): continue
                if i.op=='fmr' and len(us)==1 and us[0][0]!='ret' and int(r[1:])>=14:   # the result of a call, kept over another call
                    j=s.only(i,i.u[0])
                    if j is not None and j.op in('bl','blrl') and s.crosses(j,us[0]):
                        s.nfk=1
                        if not s.o['fk']: s.wv[w]=s.newvar(r); continue
                if s.cheap(i): continue
                if s.preh and len(us)==1 and us[0][0] in s.preh and i.a not in s.preh and i.op in('rlwinm','bin','muli','biti','neg','ext') and not i.rc and s.blk.get(i.a)!=s.blk.get(us[0][0]):   # computed outside the loop, used by something moved out of it
                    s.nho=1
                    if not s.o['ho']: s.wv[w]=s.newvar(r); continue
                if i.op=='rlwinm' and len(us)>1 and not i.rc and s.sharedidx(i,r,us):
                    s.nsx=1
                    if not s.o['sx']: continue
                if (i.op=='fctiwz' or i.op=='biti' and i.x==('^',0x80000000)) and s.slotted(us): continue
                if s.o['tmp']&32 and i is not None and i.op=='load' and i.A and len(us)>1 and s.refold(i,us): continue
                same=all(u[0]!='ret' and s.blk[u[0]]==s.blk[i.a] or u[0]=='ret' and u[1]==s.blk[i.a] for u in us)
                if same and len(us)==1 and not s.crosses(i,us[0]) and not(s.o['tmp']&2 and i.op in('load','loadx') and us[0][0]!='ret' and s.pos[us[0][0]]-s.pos[i.a]>1) and not(s.o['tmp']&16 and i.op in('load','loadx') and us[0][0]!='ret') and not(s.o['tmp']&4 and i.op in('bl','blrl')) and not(s.o['tmp']&8 and i.op in('fbin','fma','bin','muli','rlwinm')): continue
                if i.op=='ext' and same: continue
                if not same and len(us)==1 and not s.o['sk'] and s.sunk(i,us[0]): continue
                s.wv[w]=s.newvar(r)
            else:
                e=[x for x in ds if x[2]=='entry']
                if any(x[2]=='clob' for x in ds) or ds[0][1][0] not in 'rf': continue
                if e:
                    if e[0][1] not in s.pmap: raise Unsup('mixed undefined register')
                    s.wv[w]=s.pmap[e[0][1]]
                    if s.wv[w].name=='this': v0=s.wv[w]; v0=Var('self',v0.t); v0.arg=True; v0.st=s.wv[w].st; s.wv[w]=v0; s.alias.append('    %sself = (%s)this;'%(v0.t,v0.t))
                else: s.wv[w]=s.newvar(ds[0][1])
    def reread(s):
        """a loaded value copied to another register in front of a loop: the source reads the memory again inside the loop"""
        s.rcp={}; s.preh=set(); back=[]
        for o in s.B:
            for x in s.succ(o):
                if x<=o.i and s.B[x].ins: back.append((s.pos[s.B[x].ins[0].a],s.pos[(o.term or o.ins[-1]).a] if (o.term is not None or o.ins) and (o.term or o.ins[-1]).a in s.pos else 0))
        if not back: return
        pr={}
        for o in s.B:
            for x in s.succ(o): pr.setdefault(x,[]).append(o.i)
        for o in s.B:   # what stands between the first test of a loop and its start was moved out of the loop
            for h in s.succ(o):
                if h>o.i or h==0: continue
                b=s.B[h-1]; q=pr.get(h-1,[])
                if b.t!=('goto',h) or b.term is not None or len(q)!=1 or s.B[q[0]].t[0]!='cond' or q[0]>=h-1 or any(x!='ret' and h<=x<=o.i for x in s.B[q[0]].t[3:]) or any(x<h-1 or x>o.i for x in pr.get(h,())): continue
                for i in b.ins:
                    if i.op not in('mr','fmr','li') and i.d and not i.rc: s.preh.add(i.a)
        for i in s.I:
            if i.op not in('mr','fmr') or i.rc or i.a not in s.pos: continue
            j=s.only(i,i.u[0])
            if j is None or j.op!='load' or not j.A or j.A==1 or j.x[4] or j.x[1]!=4 or j.a not in s.pos: continue
            d=s.dof.get((i.a,i.d[0])); w=s.webof.get(d) if d is not None else None; dj=s.dof.get((j.a,j.d[0]))
            if w is None or len(s.web[w])!=1 or dj is None or len(s.web[s.webof[dj]])!=1 or len(s.users[s.webof[dj]])<2: continue
            us=s.users[w]; p,q=s.pos[j.a],s.pos[i.a]
            if not us or any(u[0]=='ret' or u[0] not in s.pos for u in us) or p>q or any(k.op in('bl','blrl','store','storex','stmw') for k in s.I[p:q]): continue
            L=[(a,b) for a,b in back if a>q and all(a<=s.pos[u[0]]<=b for u in us)]
            if not L: continue
            a,b=max(L); base=s.use.get((j.a,'r%d'%j.A)) if j.A!=13 else None
            if j.A!=13 and (not base or len(base)!=1 or len(s.web[s.webof[next(iter(base))]])!=1): continue
            s.nrm=1
            if not s.o['rm']: s.rcp[i.a]=j
    def sharedidx(s,i,r,us):
        sh=i.x[0]
        if sh not in(1,2,3) or tuple(i.x[1:])!=(0,31-sh): return False
        d=s.use.get((i.a,i.u[0]))
        if not d or len(d)!=1 or len(s.web[s.webof[next(iter(d))]])!=1: return False
        for u in us:
            if u[0]=='ret' or u[0] not in s.pos: return False
            j=s.I[s.pos[u[0]]]
            if j.op not in('loadx','storex') or j.x[1]!=1<<sh or list(j.u).count(r)!=1 or j.op=='storex' and j.u[0]==r: return False
        return True
    def sunk(s,i,u):
        """a simple calculation used only behind the next branch: the scheduler moved it up, the source has it at its use"""
        if u[0]=='ret' or i.rc or i.op not in('addi','bin','rlwinm','muli','biti','ext','neg','not','subfic') or i.op=='addi' and (i.A==1 or s.anchor(i)): return False
        a=s.blk[i.a]; b=s.blk[u[0]]; P=[o.i for o in s.B if b in s.succ(o)]
        if P!=[a]: return False
        for x in i.u:
            d=s.use.get((i.a,x))
            if not d: return False
            for q in s.web[s.webof[next(iter(d))]]:
                j,r,k=s.defs[q]
                if j is None or k=='entry': continue
                if j.a in s.blk and (s.blk[j.a]==a and s.pos[j.a]>s.pos[i.a] or s.blk[j.a]==b and s.pos[j.a]<s.pos[u[0]]): return False
        return True
    def slotted(s,us):
        E=getattr(s,'_at',None)
        if E is None: E=s._at={q.a:q for q in s.I}
        return all(u[0]!='ret' and u[0] in E and E[u[0]].op=='store' and E[u[0]].A==1 and s.lea(E[u[0]].im) is None for u in us)
    def newvar(s,r):
        v=Var('v%d'%(len(s.vars)+1),'float' if r[0]=='f' else 'long'); s.vars.append(v); return v
    def refold(s,i,us):
        """several uses of a load, all reached without a store or call in between: the source probably repeated the expression"""
        pred={}
        for o in s.B:
            for x in s.succ(o): pred.setdefault(x,[]).append(o.i)
        for u in us:
            if u[0]=='ret': b=u[1]; end=1<<30
            else: b=s.blk[u[0]]; end=s.pos.get(u[0],1<<30)
            for _ in range(12):
                for j in s.B[b].ins:
                    if s.pos[j.a]<end and (b!=s.blk[i.a] or s.pos[j.a]>s.pos[i.a]) and (j.op in('bl','blrl') or j.op in('store','storex') and any(m==(-1,0) or j.op=='storex' or m==(j.A,j.im) for m in s.reads(i))): return False
                if b==s.blk[i.a]: break
                if len(pred.get(b,[]))!=1: return False
                b=pred[b][0]; end=1<<30
            else: return False
        return True
    def cheap(s,i):
        if i.op in('li','sda'): return True
        if i.op in('mr','fmr') and not i.rc or i.op in('mr',):
            d=s.use.get((i.a,i.u[0]))
            if d is None or len(d)!=1 or len(s.web[s.webof[next(iter(d))]])!=1: return False
            j,r,k=s.defs[next(iter(d))]
            if k=='entry': return r in s.pmap
            return s.cheap(j) if j.op not in('bl','blrl') and s.cheap(j) else len(s.users[s.webof[next(iter(d))]])>1
        if i.op=='addi' and i.A not in(0,1) and i.x and i.x&0xffff==0 and not s.o['ka']:   # high half of a large offset
            d=s.use.get((i.a,i.u[0])); j=s.defs[next(iter(d))] if d and len(d)==1 else None
            if j and len(s.web[s.webof[next(iter(d))]])==1 and (j[2]=='entry' and j[1] in s.pmap or j[2]=='def' and j[0].op in('mr','load','addi')): return True
        if i.op=='addi' and i.A not in(1,):
            d=s.use.get((i.a,i.u[0]));
            if d and len(d)==1:
                j,r,k=s.defs[next(iter(d))]
                if k=='def' and j.op=='mr' and len(s.web[s.webof[next(iter(d))]])>1: return False   # the base moves on afterwards
                if k=='def' and j.op=='li': return s.o['go']!=2 or not(j.x&0xffff==0 and j.x&MASK>=0x80000000 and s.gobj(i))
                if k=='entry' and r in s.pmap or k=='def' and j.op=='mr' and s.cheap(j): return not s.o['tmp']&1 if s.o['ka'] else not s.anchor(i)
        if i.op=='addi' and i.A==1: return True
        if i.op=='biti' and i.x[0]=='|':
            d=s.use.get((i.a,i.u[0])); j=s.defs[next(iter(d))] if d and len(d)==1 else None
            return bool(j and j[2]=='def' and j[0].op=='li')
        if i.op=='load' and i.D>=0 and i.A:
            d=s.use.get((i.a,'r%d'%i.A)); j=s.defs[next(iter(d))] if d and len(d)==1 else None
            if j and j[2]=='def' and j[0].op=='li' and i.d[0][0]=='f' and s.rodata(j[0].x+i.im): return bool(s.o['zv']) or not s.fpair(i)
        return False
    def modified(s,i,us):
        """small global read and written through one address: the source has a pointer to it (or uses ++)"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E; q=[E.get(u[0]) if u[0]!='ret' else None for u in us]; r='r%s'%i.d[0][1:]
        if any(j is None or j.op not in('load','store') or j.A!=int(r[1:]) or j.im!=0 or j.op=='store' and j.x[5]==r for j in q): return None
        return q[0].x[0] if {j.op for j in q}=={'load','store'} else None
    def kept_over_call(s,i,u):
        d=s.use.get((i.a,i.u[0])); j=s.defs[next(iter(d))] if d and len(d)==1 else None
        if j is None or j[2]=='def' and j[0].op in('li','sda') or len(s.web[s.webof[next(iter(d))]])!=1 or u[0] not in s.pos: return False
        return any(q.op in('bl','blrl') for q in s.I[s.pos[i.a]+1:s.pos[u[0]]])
    def realcopy(s,i,us):
        """a copy of a value that stays in use next to it: a second variable or an inline parameter"""
        d=s.use.get((i.a,i.u[0]))
        if not d or len(d)!=1: return False
        j,r,k=s.defs[next(iter(d))]; w=s.webof[next(iter(d))]
        if k!='def' or len(s.web[w])!=1 or j.op not in('load','loadx','rlwinm','bin','muli') or r[0]!='r': return False
        if int(r[1:])>13 or int(i.d[0][1:])>13: return False
        return s.blk[j.a]==s.blk[i.a] and any(u[0]!='ret' and u[0]!=i.a and s.pos.get(u[0],0)>s.pos[i.a] for u in s.users[w]) and any(u[0]!='ret' and s.blk.get(u[0])!=s.blk[i.a] for u in us)
    def isconst(s,i):
        if i.op=='li': return i.x&0xffff!=0 or i.x&MASK==0
        if i.op!='addi' or i.A in(None,0,1): return False
        d=s.use.get((i.a,i.u[0])); j=s.defs[next(iter(d))] if d and len(d)==1 else None
        return bool(j and j[2]=='def' and j[0].op=='li' and j[0].x&0xffff==0)
    def regconst(s,i,us):
        """a constant compared through a register although it fits the compare instruction: it was a variable"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E; x=sx(i.x&MASK,32)
        return any(u[0]!='ret' and u[0] in E and E[u[0]].op=='cmpr' and (-32768<=x<32768 if E[u[0]].x=='s' else 0<=x<65536) for u in us)
    def copied(s,w):
        """was the address also copied to a second register that is used as a base? then every use formed it anew"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E
        for u in s.users[w]:
            j=E.get(u[0]) if u[0]!='ret' else None
            if j is None or j.op!='mr' or j.rc: continue
            for d in range(len(s.defs)):
                if s.defs[d][0] is j and s.defs[d][2]=='def':
                    for z in s.users[s.webof[d]]:
                        k=E.get(z[0]) if z[0]!='ret' else None
                        if k is not None and k.op in('load','store') and k.A==int(z[1][1:]): return True
        return False
    def anchors(s):
        """{address: uses} of the instructions that form the address of an inner object"""
        r={}
        if s.o['ob']==1 or s.o['ka']: return r
        for w,l in s.web.items():
            if len(l)!=1: continue
            i,_,k=s.defs[l[0]]
            if k!='def' or i.op!='addi' or i.A is None or i.A<2 or not i.x or i.x&0xffff==0 or len(i.d)!=1: continue
            d=s.use.get((i.a,i.u[0]))
            if not d or len(d)!=1 or len(s.web[s.webof[next(iter(d))]])!=1: continue
            j,q,z=s.defs[next(iter(d))]
            if z=='entry' and q not in s.pmap or z=='def' and j.op=='li' or z not in('entry','def','ret'): continue
            if s.anchor(i) and (s.o['ob']==2 or s.copied(w)): r[i.a]=len(s.users[w])
        return r
    def lone(s,i,u):
        """an address formed separately although its only use could have included the offset"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E; j=E.get(u[0]); d=s.use.get((i.a,i.u[0]))
        if j is None or j.op not in('load','store') or j.A!=int(u[1][1:]) or i.x&0xffff==0 or not -32768<=i.x+j.im<32768: return False
        return bool(d) and len(d)==1 and s.defs[next(iter(d))][2] in('entry','def','ret') and not(s.defs[next(iter(d))][2]=='def' and s.defs[next(iter(d))][0].op=='li') and len(s.web[s.webof[next(iter(d))]])==1
    def scaled(s,j,r):
        """is the other operand of j an index times an element size?"""
        for x in (j.u[-2:] if j.op=='storex' else j.u):
            if x==r: continue
            d=s.use.get((j.a,x))
            for q in d or ():
                k=s.defs[q][0]
                if k is not None and s.defs[q][2]=='def' and (k.op=='muli' or k.op=='rlwinm' and k.x[0] and k.x[1]==0 and k.x[2]==31-k.x[0] or k.op=='bin' and k.x=='+' and len(k.u)==2 and k.u[0]==k.u[1]): return True
        return False
    def twostep(s,i):
        d=s.use.get((i.a,'r%d'%i.A)); js=[s.defs[k] for k in d] if d else []
        return bool(js) and all(j[2]=='def' and j[0].op=='addi' and j[0].A>1 for j in js)
    def gobj(s,i):
        """address of a global object used through a register with an offset: 'this' of an inline member function"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E; w=next((s.webof[d] for d in range(len(s.defs)) if s.defs[d][0] is i and s.defs[d][2]=='def'),None)
        for u in s.users.get(w,()):
            j=E.get(u[0]) if u[0]!='ret' else None
            if j is not None and j.op in('load','store') and j.A==int(u[1][1:]) and j.im: return True
        return False
    def anchor(s,i):
        """address of an inner object that the original kept in a register and used as a base: the 'this' of an inline member function"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E; w=next((s.webof[d] for d in range(len(s.defs)) if s.defs[d][0] is i and s.defs[d][2]=='def'),None)
        if w is None: return False
        for u in s.users[w]:
            j=E.get(u[0]) if u[0]!='ret' else None
            if j is None: continue
            if j.op in('load','store') and j.A==int(u[1][1:]) or j.op=='lwzu': return True
            if j.op in('loadx','storex','bin') and (s.o['ma'] or not s.scaled(j,u[1])): return True
        return False
    def fconst(s,i):
        d=s.use.get((i.a,'r%d'%i.A)); j=s.defs[next(iter(d))] if d and len(d)==1 else None
        return bool(j and j[2]=='def' and j[0].op=='li' and s.rodata(j[0].x+i.im))
    def fpair(s,i):
        """two constants combined at run time: the compiler would have folded them, so the second was a variable"""
        E=getattr(s,'_at',None) or {q.a:q for q in s.I}; s._at=E; w=next((s.webof[d] for d in range(len(s.defs)) if s.defs[d][0] is i and s.defs[d][2]=='def'),None)
        for u in s.users.get(w,()):
            j=E.get(u[0]) if u[0]!='ret' else None
            if j is None or j.op!='fbin' or len(j.u)<2 or u[1]!=j.u[1] or j.u[0]==j.u[1]: continue
            d=s.use.get((j.a,j.u[0])); k=s.defs[next(iter(d))] if d and len(d)==1 else None
            if k and k[2]=='def' and k[0].op=='load' and k[0].A:
                e=s.use.get((k[0].a,'r%d'%k[0].A)); z=s.defs[next(iter(e))] if e and len(e)==1 else None
                if z and z[2]=='def' and z[0].op=='li' and s.rodata(z[0].x+k[0].im): return True
        return False
    def rodata(s,a): return 0x8031A940<=a&MASK<0x80347060
    def crosses(s,i,u):
        """would folding this value into its use move a memory read across a write or call?"""
        end=len(s.I) if u[0]=='ret' else s.pos.get(u[0],len(s.I));
        call=i.op in('bl','blrl'); mem=s.reads(i)
        if not call and not s.o['li']:   # a register it reads changes in between
            b=s.blk[i.a]
            for x in i.u:
                for d in s.use.get((i.a,x),()):
                    W=s.web[s.webof[d]]
                    if len(W)>1 and any(s.defs[q][0] is not None and s.defs[q][2]!='entry' and s.blk.get(s.defs[q][0].a)==b and s.pos[i.a]<s.pos[s.defs[q][0].a]<end for q in W): return True
        if not call and not mem:
            return False
        o=s.B[s.blk[i.a]]; a=[j for j in o.ins if s.pos[j.a]>s.pos[i.a] and s.pos[j.a]<end]
        for j in a:
            if j.op in('bl','blrl'): return True
            if j.op=='bcopy' and (call or mem): return True
            if j.op in('store','storex','stmw'):
                if call: return True
                if j.op=='store' and any(m==(j.A,j.im) for m in mem): return True
        return False
    def moved(s,i):
        """a load from a conversion slot: the instruction and register that supplied the value"""
        if i.op!='load' or i.A!=1 or i.a not in s.blk: return None
        B=[q for q in s.B[s.blk[i.a]].ins if q.a<i.a and q.op=='store' and q.A==1]
        if i.x[0]=='double':
            lo=next((q for q in reversed(B) if q.im==i.im+4),None); hi=next((q for q in reversed(B) if q.im==i.im),None)
            return (lo,lo.x[5]) if lo is not None and hi is not None and lo.x[1]==4 and hi.x[1]==4 else None
        if i.x[0]=='unsigned long':
            q=next((q for q in reversed(B) if q.im in(i.im,i.im-4)),None)
            if q is not None and q.im==i.im-4 and q.x[0]=='double':
                j=s.only(q,q.x[5])
                if j is not None and j.op=='fctiwz': return j,j.u[0]
        return None
    def reads(s,i,d=0):
        if d>12: return [(-1,0)]
        r=[]
        mv=s.moved(i)
        if mv is not None:
            ds=s.use.get((mv[0].a,mv[1]))
            if ds and len(ds)==1:
                j,_,k=s.defs[next(iter(ds))]
                if k=='def' and s.webof[next(iter(ds))] not in s.wv and j is not None: return s.reads(j,d+1)
            return []
        if i.op in('load',): r=[(i.A,i.im)]
        elif i.op=='loadx': r=[(-1,0)]
        if i.op in('bl','blrl'): return r
        for x in i.u:
            ds=s.use.get((i.a,x))
            if ds and len(ds)==1:
                j,_,k=s.defs[next(iter(ds))]
                if k=='def' and s.webof[next(iter(ds))] not in s.wv and j is not None and j.a!=i.a: r=r+s.reads(j,d+1)
        return r
    # ---- values
    def val(s,a,r):
        ds=s.use.get((a,r));
        if not ds: raise Unsup('no def for '+r)
        w=s.webof[next(iter(ds))]
        if w in s.wv: v=s.wv[w]; return N('var',v,t=v.t)
        if len(s.web[w])!=1: raise Unsup('unresolved web '+r)
        i,rr,k=s.defs[s.web[w][0]]
        if k!='def' and k!='ret':
            g=s.sig; n=3+sum(1 for t in g.args if not isfloat(t))
            if k=='entry' and g.cls and '...' not in g.args and rr=='r%d'%(n+(not g.static)):
                if g.static: refix(s.addr,'undefined '+r,static=False)
                elif not g.hidden and not g.ctor and not g.dtor: refix(s.addr,'undefined '+r,hidden=True)
            elif k=='entry' and not g.cls and rr=='r%d'%n and not g.hidden: refix(s.addr,'undefined '+r,hidden=True)
            raise Unsup('undefined '+r)
        return s.expr(i,rr)
    def expr(s,i,r):
        key=(i.a,r)
        if key in s.memo: return s.memo[key]
        if key in s.busy: raise Unsup('cyclic')
        s.busy.add(key); n=s.build(i,r); s.busy.discard(key); s.memo[key]=n; return n
    def const(s,n):
        return n.a[0] if n.k=='c' else None
    def build(s,i,r):
        o=i.op; V=lambda x:s.val(i.a,x)
        if r=='c0' and i.rc and r not in(i.u):  # record form: compare result with zero
            return N('cmp',s.val_def(i),N('c',0),'s')
        if o=='li': return N('c',i.x)
        if o=='sda': return N('gaddr',i.x,0,t='char *')
        if o=='mtctr': return V(i.u[0])
        if o=='mcrf': return V(i.u[0])
        if o in('mr','fmr'): return s.expr(s.rcp[i.a],s.rcp[i.a].d[0]) if i.a in s.rcp else V(i.u[0])
        if o=='addi':
            if i.A==1:
                n=s.lea(i.im)
                if n is None: raise Unsup('stack address')
                return n
            b=V(i.u[0]); c=s.const(b)
            if i.a in s.anc and c is None:
                key=(id(b.a[0]) if b.k in('var','m','g') else id(b),i.x); s.keep2.append(b); nm=s.obs.setdefault(key,'S_o%d_%X'%(len(s.obs),i.x&0xffff)); s.st(nm); s.useobj=True
                return N('obj',N('padd',b if isptr(b.t) else N('cast','char *',b,t='char *'),i.x,t='char *'),t=nm+' *')
            ga=b.a[0]+b.a[1] if b.k=='gaddr' else c if c is not None and c&0xffff else None
            if ga is not None and i.A>1 and i.x and ga&MASK>=0x80000000 and s.twostep(i):   # an object inside a global object, reached through a pointer
                s.ngs=1
                if not s.o['gs']:
                    key=('g',ga&MASK,i.x); nm=s.obs.setdefault(key,'S_o%d_%X'%(len(s.obs),i.x&0xffff)); s.st(nm)
                    return N('sub',b if b.k=='gaddr' else s.addrof(ga),i.x,t=nm+' *')
            if c is not None and i.A and c&0xffff==0 and c&MASK>=0x80000000 and not s.o['go'] and s.gobj(i):
                q=s.gobject((c+i.x)&MASK)
                if q is not None: return q
            if c is not None: return s.addrof((c+i.x)&MASK) if i.A and c&0xffff==0 and c&MASK>=0x80000000 else N('c',c+i.x)
            if b.k=='gaddr': return N('gaddr',b.a[0],b.a[1]+i.x,t='char *')
            if b.k=='padd' and s.const(b) is None: return N('padd',b.a[0],b.a[1]+i.x,t='char *')
            if isptr(b.t): s.stof(b); return N('padd',b,i.x,t='char *')
            return N('b','+',b,N('c',i.x),t=b.t)
        if o=='muli': return N('b','*',V(i.u[0]),N('c',i.x))
        if o=='subfic': return N('b','-',N('c',i.x),V(i.u[0]))
        if o=='addic':
            b=V(i.u[0]); return N('padd',b,i.x,t='char *') if isptr(b.t) else N('b','+',b,N('c',i.x))
        if o=='biti':
            k,v=i.x; b=V(i.u[0]); c=s.const(b)
            if c is not None and k=='|': return N('c',(c|v)&MASK)
            return N('b',k,b,N('c',v),t='unsigned long')
        if o=='not': return N('u','~',V(i.u[0]))
        if o=='neg': return N('u','-',V(i.u[0]))
        if o=='ext':
            b=V(i.u[0]); f=b.a[0] if b.k=='m' else None
            if f is not None and f.n==sizeof(i.x): f.t=i.x; b.t=i.x; return b
            return N('cast',i.x,b,t=i.x)
        if o=='bin':
            a,b=V(i.u[0]),V(i.u[1]); k=i.x
            if k=='u>>' and a.k=='mulh': raise Unsup('mulhwu')
            if k in('/','u/') and s.const(b) is not None:
                j=s.only(i,i.u[1])
                if j is not None and j.op=='li': return N('hdiv',a,b,'u' if k=='u/' else 's',t='unsigned long' if k=='u/' else 'long')
            if k=='-' and b.k=='b' and b.a[0]=='*' and b.a[1].k=='hdiv' and s.const(b.a[2])==s.const(b.a[1].a[1]) and s.same(b.a[1].a[0],a): return N('hmod',a,b.a[2],b.a[1].a[2],t=b.a[1].t)
            if k=='-' and b.k=='b' and b.a[0]=='*' and s.const(b.a[2]) and b.a[1].k=='b' and b.a[1].a[0]=='/' and s.const(b.a[1].a[2])==s.const(b.a[2]) and s.same(s.bare(b.a[1].a[1]),s.bare(a)): return N('b','%',b.a[1].a[1],b.a[2],t=b.a[1].t)
            if k=='-' and b.k=='b' and b.a[0]=='*':
                for x,y in((b.a[1],b.a[2]),(b.a[2],b.a[1])):
                    if x.k=='b' and x.a[0]=='/' and s.same(s.bare(x.a[2]),s.bare(y)) and s.same(s.bare(x.a[1]),s.bare(a)): return N('b','%',x.a[1],x.a[2],t=x.t)
            if k=='/': return N('b','/',N('sgn',a,t='long'),N('sgn',b,t='long'),t='long')
            if k in('u/','u>>'): return N('b',k[1:],N('cast','unsigned long',a,t='unsigned long'),b,t='unsigned long')
            if k=='&~': return N('b','&',a,N('u','~',b))
            if k=='~|': return N('u','~',N('b','|',a,b))
            if k=='-' and b.k=='b' and b.a[0]=='>>' and s.const(b.a[2])==31:
                q=s.magic(a,b.a[1])
                if q is not None: return q
            if k=='-' and a.k in('padd','b') and s.bare(b).k=='var' and isptr(b.t):   # p - &member
                K=a.a[1] if a.k=='padd' else sx(s.const(a.a[2]),32) if a.a[0]=='+' and s.const(a.a[2]) is not None else 0
                if -4096<K<0: return N('b','-',s.asint(a.a[0] if a.k=='padd' else a.a[1]),s.asint(N('padd',b,-K,t='char *')),t='long')
            if k in('+','-') and (isptr(a.t) or isptr(b.t)): return N('b',k,s.asint(a),s.asint(b),t='long')
            return N('b',k,a,b,t='unsigned long' if 'unsigned' in a.t and k in'&|^' else 'long')
        if o=='srawi':
            x=V(i.u[0])
            if i.x==1 and x.k=='b' and x.a[0]=='+':   # x / 2 with the sign bit added first
                for u,w in((x.a[1],x.a[2]),(x.a[2],x.a[1])):
                    if w.k=='b' and w.a[0]=='>>' and s.const(w.a[2])==31 and s.same(s.bare(w.a[1]),s.bare(u)):
                        s.nhv2=1
                        if not s.o['hv2']: return N('b','/',s.sgn(u),N('c',2),t='long')
            return N('b','>>',s.sgn(x),N('c',i.x))
        if o=='addze':
            j=s.only(i,'ca');
            if j is None or j.op!='srawi': raise Unsup('addze')
            return N('b','/',s.sgn(s.val(j.a,j.u[0])),N('c',1<<j.x))
        if o=='rlwinm':
            j=s.only(i,i.u[0])
            if j is not None and j.op=='mfcr':
                sh,mb,me=i.x; bit=(sh-1)&31
                if mb!=31 or me!=31: raise Unsup('mfcr')
                c=s.val(j.a,('q%d' if bit&3==3 else 'c%d')%(bit>>2)); 
                if c.k=='crop': q={frozenset((1,2)):'>=',frozenset((0,2)):'<='}.get(c.a[1]); c=c.a[0]
                else: q={0:'<',1:'>',2:'=='}.get(bit&3)
                if q is None or c.k!='cmp': raise Unsup('mfcr')
                return N('rel',q,c.a[0],c.a[1],c.a[2],t='signed char')
            return s.rot(V(i.u[0]),*i.x)
        if o=='rlwimi':
            sh,mb,me=i.x; m=s.mask(mb,me); a=V('r%d'%i.A); b=V('r%d'%i.D); src=N('b','<<',b,N('c',sh)) if sh else b
            return N('b','|',N('b','&',a,N('c',~m&MASK)),N('b','&',src,N('c',m)),t='unsigned long')
        if o in('adde','subfe'): return s.carry(i)
        if o=='load': return s.load(i)
        if o=='loadx':
            t,n=i.x; return s.index(V(i.u[0]),V(i.u[1]),t,n)
        if o in('bl','blrl'): return s.call(i)
        if o in('mulhw','mulhwu'): return N('mulh',V(i.u[0]),V(i.u[1]),o)
        if o=='mfcr': raise Unsup('mfcr')
        if o=='cmp': k,v=i.x; a=V(i.u[0]); return N('cmp',a,N('c',v),k)
        if o=='cmpr':
            x,y=V(i.u[0]),V(i.u[1]); j0,j1=s.only(i,i.u[0]),s.only(i,i.u[1])
            if j0 is not None and j1 is not None and j0.op==j1.op=='load' and j1.a<j0.a and s.blk.get(j0.a)==s.blk.get(j1.a)==s.blk.get(i.a) and s.bare(y).k in('m','raw','idx') and s.bare(x).k in('m','raw','idx'): s.swl[id(y)]=y; s.swl[id(s.bare(y))]=y   # the second value came first: it is the result of an inline getter
            return N('cmp',x,y,i.x)
        if o=='fcmp': return N('cmp',V(i.u[0]),V(i.u[1]),'f')
        if o=='crop':
            xo,D,A,B=i.x
            if xo==449 and A>>2==B>>2: return N('crop',V('c%d'%(A>>2)),frozenset((A&3,B&3)))
            raise Unsup('crop')
        if o=='fneg': b=V(i.u[0]); return N('u','-',b,t=b.t)
        if o=='fabs': b=V(i.u[0]); return N('fabs',b,t=b.t)
        if o=='frsp': b=V(i.u[0]); return N('cast','float',b,t='float')
        if o=='fbin':
            k,t=i.x; b=V(i.u[1])
            if not(k=='-' and t=='double' and b.k=='fc' and b.a[1] in('4330000080000000','4330000000000000')): a=V(i.u[0])
            if k=='-' and t=='double' and b.k=='fc' and b.a[1] in('4330000080000000','4330000000000000'): return s.i2f(i,b.a[1]=='4330000080000000')
            return N('b',k,a,b,t=t)
        if o=='fma':
            k,t=i.x; a,c,b=V(i.u[0]),V(i.u[1]),V(i.u[2]); p=N('b','*',a,c,t=t)
            if k=='+': return N('b','+',p,b,t=t)
            if k=='-': return N('b','-',p,b,t=t)
            if k=='n-': return N('b','-',b,p,t=t)
            return N('u','-',N('b','+',p,b,t=t),t=t)
        raise Unsup(o)
    def magic(s,a,x):
        """recognise signed division by a constant: (mulhw(x,m) [+x]) >> k, minus the sign of x"""
        sh=0; y=x.a[1] if x.k=='cast' and x.a[0]=='long' else x
        if a.k=='b' and a.a[0]=='>>' and s.const(a.a[2]) is not None: sh=s.const(a.a[2]); a=a.a[1]
        if a.k=='cast' and a.a[0]=='long': a=a.a[1]
        add=0
        if a.k=='b' and a.a[0]=='+' and a.a[1].k=='mulh': add=1; a=a.a[1]
        if a.k!='mulh' or a.a[2]!='mulhw': return None
        m=s.const(a.a[1]) if s.const(a.a[1]) is not None else s.const(a.a[0])
        if m is None: return None
        m&=MASK; d=round(2**(32+sh)/m)
        return N('b','/',s.sgn(x),N('c',d)) if d>1 else None
    def only(s,i,r):
        ds=s.use.get((i.a,r)); return s.defs[next(iter(ds))][0] if ds and len(ds)==1 else None
    def val_def(s,i):
        d=s.dof[i.a,i.d[0]]; w=s.webof[d]
        if w in s.wv: return N('var',s.wv[w],t=s.wv[w].t)
        return s.expr(i,i.d[0])
    def sgn(s,n): return N('cast','long',n) if 'unsigned' in n.t else n
    def asint(s,n): return N('cast','char *',n,t='char *') if isptr(n.t) and n.t!='char *' else n
    def mask(s,mb,me):
        m=(MASK>>mb)&(MASK<<(31-me))&MASK; return m if mb<=me else ((MASK>>mb)|(MASK<<(31-me)))&MASK
    def rot(s,x,sh,mb,me):
        m=s.mask(mb,me); n=32-sh; U=lambda:N('cast','unsigned long',x,t='unsigned long') if x.t!='unsigned long' else x
        if x.k=='mulh' and x.a[2]=='mulhwu' and me==31 and mb==n and s.const(x.a[1]) is not None:
            d=round(2**(32+n)/(s.const(x.a[1])&MASK)); y=x.a[0]; return N('b','/',N('cast','unsigned long',y,t='unsigned long') if y.t!='unsigned long' else y,N('c',d),t='unsigned long')
        if sh==0:
            if m==0xff: return N('cast','unsigned char',x,t='unsigned char')
            if m==0xffff: return N('cast','unsigned short',x,t='unsigned short')
            return N('b','&',x,N('c',m),t='unsigned long')
        if mb<=me:
            if mb==0 and me==31-sh: return N('b','<<',x,N('c',sh))
            if me==31 and mb==n: return N('b','>>',U(),N('c',n),t='unsigned long')
            if me<=31-sh: return N('b','&',N('b','<<',x,N('c',sh)),N('c',m),t='unsigned long')
            if mb>=n: return N('b','&',N('b','>>',U(),N('c',n),t='unsigned long'),N('c',m),t='unsigned long')
        raise Unsup('rlwinm rotate')
    def carry(s,i):
        j=s.only(i,'ca')
        if j is None: raise Unsup('carry')
        if i.op=='adde' and j.op=='subfic' and j.x==0 and s.only(i,i.u[0]) in(j,s.only(j,j.u[0])) :
            x=s.val(j.a,j.u[0]); return s.iszero(x,'==')
        if i.op=='subfe' and j.op=='addic' and j.x==-1: return s.iszero(s.val(j.a,j.u[0]),'!=')
        raise Unsup('carry '+i.op)
    def iszero(s,x,k):
        if x.k=='b' and x.a[0]=='^' and s.const(x.a[2]) is not None: return N('rel',k,x.a[1],x.a[2],'s',t='signed char')
        return N('rel',k,x,N('c',0),'s',t='signed char')
    def i2f(s,i,signed):
        j=s.only(i,i.u[0])
        if j is None or j.op!='load' or j.A!=1: raise Unsup('int to float')
        o=s.B[s.blk[i.a]]; lo=hi=None
        for q in o.ins:
            if q.a>=j.a: break
            if q.op=='store' and q.A==1 and q.im==j.im+4: lo=q
            if q.op=='store' and q.A==1 and q.im==j.im: hi=q
        if lo is None or hi is None: raise Unsup('int to float slots')
        s.consumed|={lo.a,hi.a}; v=s.val(lo.a,lo.x[5])
        if signed:
            if v.k=='b' and v.a[0]=='^' and s.const(v.a[2])==0x80000000: v=v.a[1]
            else: raise Unsup('int to float sign')
        return N('cast','double',s.sgn(v) if signed else N('cast','unsigned long',v,t='unsigned long'),t='double')
    # ---- memory
    def stof(s,b):
        """struct that a pointer-valued expression points to"""
        if b.k=='var':
            v=b.a[0]
            if isptr(v.t) and pointee(v.t) not in PRIMS and '(' not in v.t and not pointee(v.t).endswith('*'): return s.st(pointee(v.t))
            if v.arg: return None
            if v.t.endswith('*') and pointee(v.t) in PRIMS and v.t not in('char *','void *'): return None
            if v.st is None: v.st=s.st('S_%s'%v.name); v.t=v.st.name+' *'; b.t=v.t
            return v.st
        if b.k=='m':
            f=b.a[0]
            if isptr(f.t) and pointee(f.t) not in PRIMS: return s.st(pointee(f.t))
            if f.n!=4: raise Unsup('pointer from narrow field')
            f.t='S_%s_%X *'%(re.sub(r'\W','_',f.own.name).replace('S_',''),f.off); b.t=f.t; return s.st(pointee(f.t))
        if b.k=='g':
            g=b.a[0]
            if isptr(g.t) and pointee(g.t) not in PRIMS: return s.st(pointee(g.t))
            g.t='S_%s *'%re.sub(r'\W','_',g.name); b.t=g.t; return s.st(pointee(g.t))
        if b.k in('call','vcall'):
            if isptr(b.t) and pointee(b.t) not in PRIMS: return s.st(pointee(b.t))
            b.t='S_ret_%s *'%('%X'%b.a[0] if b.k=='call' else '%s_%X'%(b.a[0].name.replace('::','_'),b.a[1])); s.retfix(b); return s.st(pointee(b.t))
        if b.k=='lea': return s.st(b.a[0].t)
        if b.k in('obj','gobj','sub'): return s.st(pointee(b.t))
        if b.k=='at': return s.st(b.a[2])
        if b.k in('idx','rawx','raw') and not s.o['el']:
            if isptr(b.t): return s.st(pointee(b.t)) if pointee(b.t) not in PRIMS else None
            if b.a[2] not in('unsigned long','long'): return None
            s.nat+=1; t='S_at%d *'%s.nat; b.a=b.a[:2]+(t,)+b.a[3:]; b.t=t; return s.st(pointee(t))
        if b.k=='cast' and isptr(b.a[0]) and pointee(b.a[0]) not in PRIMS: return s.st(pointee(b.a[0]))
        return None
    def retfix(s,b):
        if b.k=='vcall': b.a[0].virt[b.a[1]][2]=b.t; return
        g=b.a[1]; r=s.structs[g.cls].meth[g.mangled] if g.cls else s.externs['f',b.a[0]]; r[-1]=b.t
        for c in s.calln.get(g.mangled,[]): c.t=b.t
    def load(s,i):
        t,n,A,off,up=i.x
        if up: raise Unsup('update load')
        if A==1:
            return s.stackload(i)
        if A==13: return s.glob(M.SDA+off,t,n,True)
        if A==2: raise Unsup('sdata2')
        b=s.val(i.a,'r%d'%A); c=s.const(b)
        if c is not None: return s.glob((c+off)&MASK,t,n,False)
        return s.mem(b,off,t,n)
    def stackload(s,i):
        if i.x[0]=='unsigned long':
            o=s.B[s.blk[i.a]]
            for q in reversed([q for q in o.ins if q.a<i.a]):
                if q.op=='store' and q.A==1 and q.im==i.im-4 and q.x[0]=='double':
                    j=s.only(q,q.x[5])
                    if j is not None and j.op=='fctiwz': s.consumed.add(q.a); return N('cast','long',s.val(j.a,j.u[0]))
                    break
        if i.im in s.sargs: v=s.sargs[i.im]; return N('var',v,t=v.t)
        n=s.lea(i.im)
        if n is None: raise Unsup('stack load')
        return s.mem(n,0,i.x[0],i.x[1])
    def mem(s,b,off,t,n,st_=0):
        while b.k=='padd' or b.k=='b' and b.a[0]=='+' and s.const(b.a[2]) is not None and b.a[1].k in('var','m','g','call'):
            if b.k=='padd': off+=b.a[1]; b=b.a[0]
            else: off+=sx(s.const(b.a[2]),32); b=b.a[1]
        if b.k=='gaddr': return s.glob((b.a[0]+b.a[1]+off)&MASK,t,n,False)
        if b.k=='b' and b.a[0]=='+':
            for x,y in((b.a[1],b.a[2]),(b.a[2],b.a[1])):
                while x.k=='cast' and x.a[0]=='char *': x=x.a[1]
                e=s.elem(x,y)
                if e is not None and 0<=off<s.st(e.a[2]).size: b=e; break
        if b.k=='lea' and b.a[0].t in PRIMS:
            v=b.a[0]
            if sizeof(v.t)==n and isfloat(v.t)==isfloat(t):
                if not v.arr and off==0: return N('var',v,t=v.t)
                if v.arr and off%n==0: return N('elem',v,off//n,t=v.t)
            return N('raw',N('cast','char *',b,t='char *'),off,t,t=t)
        st=s.stof(b)
        if st is None and b.k=='var' and b.a[0].arg and b.a[0].t in('long','unsigned long','int','unsigned int') and off>=0 and not s.o['hs']:   # a handle: really a pointer to some structure
            nm='S_h_%s'%b.a[0].name; st=s.st(nm); b=N('cast',nm+' *',b,t=nm+' *'); s.nhs=1
        if st is None: return N('raw',s.asint(b),off,t,t=t)
        f=st.f.get(off)
        if f is None:
            if any(o<off+n and off<o+q.n for o,q in st.f.items()) or off%n or off<0 or st.vptr is not None and off<st.vptr+4 and off+n>st.vptr: return N('raw',N('cast','char *',b,t='char *'),off,t,t=t)
            f=st.f[off]=Field(st,off,t,n); f.bystore=st_
        if f.n!=n or isfloat(t)!=isfloat(f.t): return N('raw',N('cast','char *',b,t='char *'),off,t,t=t)
        if t=='short' and f.t=='unsigned short' and not st_: f.t='short'
        if t=='unsigned short' and f.t=='short' and getattr(f,'bystore',0): f.t=t
        if not st_: f.bystore=0
        return N('m',f,b,t=f.t)
    def elem(s,x,y,r=0):
        """x + y*K as element y of an array of structures at x, or None"""
        if y.k!='b' or s.o['el']: return None
        k=s.const(y.a[2]) if y.a[0] in('*','<<') else None
        if k is None: return None
        k=1<<k if y.a[0]=='<<' else k
        if k<8 or k%4 or not(isptr(x.t) or x.k in('var','m','g','call')): return None
        if x.k=='padd' and not s.o['ma'] and x.a[1]>0 and x.a[0].k!='gaddr':
            nm='S_el%d'%len(s.elts); st=s.st(nm); st.size=k; b=s.marray(x.a[0],x.a[1],nm,k)
            if b is not None: s.elts[(id(x),k)]=nm; s.keep2.append(x); return N('at',b,y.a[1],nm,t=nm+' *')
        key=x.a[0] if x.k in('gaddr','var') else id(x.a[0]) if x.k in('m','g') else id(x); nm=s.elts.setdefault((key if not isinstance(key,Var) else id(key),k),'S_el%d'%len(s.elts)); st=s.st(nm); st.size=k; s.keep2.append(x)
        return N('at',x,y.a[1],nm,t=nm+' *')
    def index(s,a,b,t,n):
        for x,y in((a,b),(b,a)):
            e=s.elem(x,y)
            if e is not None and not(n==8 and y.a[0]=='<<' and s.const(y.a[2])==3): return s.mem(e,0,t,n)
        for x,y in((a,b),(b,a)):
            if x.k=='b' and x.a[0]=='+' and s.const(x.a[2]) is not None and x.a[1].k=='var' and 0<sx(s.const(x.a[2]),32)<0x8000 and y.k=='b': x=N('padd',x.a[1],s.const(x.a[2]),t='char *')
            if x.k=='padd' and not s.o['ma'] and x.a[1]>0 and x.a[0].k!='gaddr':
                I=y.a[1] if y.k=='b' and y.a[0]=='<<' and s.const(y.a[2]) is not None and 1<<s.const(y.a[2])==n else y.a[1] if n==2 and y.k=='b' and y.a[0]=='+' and s.same(y.a[1],y.a[2]) else y if n==1 else None
                if I is not None: s.nmb=1
                q=s.marray(x.a[0],x.a[1],t,n) if I is not None else None
                if q is not None: return N('idx',q,I,t,t=t)
        if s.o['ma']==2:   # an array that belongs to an object inside this one: read through that object's method
            for x,y in((a,b),(b,a)):
                if x.k=='b' and x.a[0]=='+' and s.const(x.a[2]) is not None and x.a[1].k in('var','m','g') and 0<sx(s.const(x.a[2]),32)<0x8000: x=N('padd',N('cast','char *',x.a[1],t='char *'),s.const(x.a[2]),t='char *')
                if x.k=='padd' and x.a[1]>0 and x.a[0].k!='gaddr' and y.k=='b' and y.a[0]=='<<' and s.const(y.a[2]) is not None and 1<<s.const(y.a[2])==n:
                    s.nmb=1; s.useat=True; return N('idx',N('opx',N('cast',t+' *',x,t=t+' *'),t,t=t+' *'),y.a[1],t,t=t)
        for x,y in((a,b),(b,a)):
            if n==2 and y.k=='b' and y.a[0]=='+' and s.same(y.a[1],y.a[2]): y=N('b','<<',y.a[1],N('c',1))
            if y.k=='b' and y.a[0]=='<<' and s.const(y.a[2]) is not None and 1<<s.const(y.a[2])==n:
                s.nix+=1
                if x.k=='b' and x.a[0]=='+' and s.const(x.a[2]) is not None and x.a[1].k in('var','m','g') and 0<sx(s.const(x.a[2]),32)<0x8000: s.nmb=1
                if x.k=='gaddr' and x.a[1] and x.a[0]+x.a[1] in ADDR and not s.o['ga']: x=N('gaddr',(x.a[0]+x.a[1])&MASK,0,t=x.t)
                if x.k=='gaddr' and x.a[1]==0 and not s.o['ga'] and t in PRIMS and x.a[0] in ADDR and re.fullmatch(r'\w+',ADDR[x.a[0]][1] or '') and not 0x803FAFA0<=x.a[0]<0x803FCA60:
                    g=s.externs.get(x.a[0])
                    if g is None: g=Var(ADDR[x.a[0]][1],t); g.cl=None; g.n=n; g.sz=ADDR[x.a[0]][2]; g.arr=True; g.addr=x.a[0]; s.externs[x.a[0]]=g
                    if g.arr and g.t==t and not getattr(g,'isobj',False): s.nga=1; return N('idx',N('garr',g,t=t+' *'),y.a[1],t,t=t)
                if (x is a)^(s.o['ix']>>min(s.nix-1,30)&1): return N('rawx',N('cast','char *',x,t='char *') if x.t!='char *' else x,y,t,t=t)
                return N('idx',x,y.a[1],t,t=t)
        if n==1:
            if isptr(b.t) and not isptr(a.t): a,b=b,a
            return N('idx',a,b,t,t=t)
        if isptr(b.t) and not isptr(a.t): a,b=b,a
        return N('rawx',s.asint(a),b,t,t=t)
    def addrof(s,a):
        a&=MASK
        if s.rodata(a):
            b=M.rd(a,400); e=b.find(b'\0')
            if a not in ADDR or ADDR[a][0].startswith('lbl_'):
                if e>0 and all(32<=c<127 or c in(9,10,13) for c in b[:e]): return N('str',b[:e].decode(),t='char *')
        return N('gaddr',a,0,t='char *')
    def gobject(s,a):
        """global object as a structure"""
        g=s.externs.get(a)
        if g is None:
            nm,dem,sz=ADDR.get(a,(None,None,0))
            if nm is None or sz and sz<8 or s.rodata(a): return None
            name=dem or 'lbl_%08X'%a; cl=None
            if '::' in name and '<' not in name: q=G.quals(name); cl='::'.join(q[:-1]); name='::'.join(q)
            if not re.fullmatch(r'[\w:]+',name) or not dem and not nm.startswith('lbl_'): return None
            T=OBJT.get(a) or 'S_g_%X'%(a&0xffffff); g=Var(name,T); g.cl=cl; g.n=0; g.arr=False; g.addr=a; g.sz=sz; g.isobj=True; s.externs[a]=g; s.st(T)
            if T.startswith('S_g_') and sz and sz>8 and getattr(s.st(T),'size',None) is None: s.st(T).size=sz   # otherwise the compiler expects it in the small data area
        if not getattr(g,'isobj',False): return None
        return N('gobj',g,t=g.t+' *')
    def glob(s,a,t,n,sda):
        if isfloat(t) and (s.rodata(a) or 0x803FCA60<=a<0x803FD7C0) and (a not in ADDR or not ADDR[a][1]):
            b=M.rd(a,n); return N('fc',b,b.hex(),t=t)
        sda=sda or 0x803FAFA0<=a<0x803FCA60; g=s.externs.get(a)
        if a not in ADDR and owner(a)[1] or g is not None and (getattr(g,'isobj',False) or g.n!=n or isfloat(g.t)!=isfloat(t)): b0=owner(a)[0]; return N('raw',N('gaddr',b0,0,t='char *'),a-b0,t,t=t)
        if g is None:
            nm,dem,sz=ADDR.get(a,('lbl_%08X'%a,None,0)); cl=None
            if dem and '::' in dem and '<' not in dem:
                q=G.quals(dem); cl='::'.join(q[:-1]); name=dem
                if not re.fullmatch(r'\w+',q[-1]): raise Unsup('odd global')
            elif dem and re.fullmatch(r'\w+',dem): name=dem
            elif not dem: name='lbl_%08X'%a
            else: raise Unsup('odd global')
            if sz and sz>n and not sda:
                if sz%n: raise Unsup('part of global')
            g=Var(name,t); g.cl=cl; g.n=n; g.sz=sz; g.arr=not sda; g.addr=a; s.externs[a]=g
        if g.n!=n: raise Unsup('global size clash')
        return N('g',g,t=g.t)
    # ---- calls
    def narrow(s,x,t):
        """a variable that only ever holds small constants and is passed as bool/char/short has that type"""
        if x.k!='var' or x.a[0].arg or x.a[0].t not in('long','unsigned long') or t not in('bool','signed char','unsigned char','short','unsigned short'): return
        lo,hi={'bool':(0,1),'signed char':(-128,127),'unsigned char':(0,255),'short':(-32768,32767),'unsigned short':(0,65535)}[t]; v=x.a[0]
        w=[w for w,z in s.wv.items() if z is v]
        if len(w)==1 and len(s.web[w[0]])>1 and all(s.defs[d][2]=='def' and s.defs[d][0].op=='li' and lo<=sx(s.defs[d][0].x&MASK,32)<=hi for d in s.web[w[0]]): v.t=t; x.t=t
    def coerce(s,x,t):
        s.narrow(x,t)
        if isptr(t):
            if t.endswith('&'):
                p=pointee(t)
                if x.k=='lea' and p in PRIMS and x.a[0].t.startswith('S_l') and set((f.off,f.n) for f in s.st(x.a[0].t).f.values())<={(0,sizeof(p))} and x.a[0].size<=8: x.a[0].t=p; x.a[0].arr=0; x.t=p+' *'
                return N('deref','%s'%t[:-1].strip(),x,t=t)
            if x.k=='c' and s.const(x)==0: return x
            if x.k in('m','g') and x.a[0].t in('unsigned long','long') and pointee(t) not in PRIMS and '(' not in t and x.a[0].t!=t and '<' not in t:
                x.a[0].t=re.sub(r'\bconst\b ?','',t).strip(); x.t=x.a[0].t
            if x.k=='var' and not x.a[0].arg and x.a[0].st is None and pointee(t) not in PRIMS and '(' not in t and '<' not in t: x.a[0].t=re.sub(r'\bconst\b ?','',t).strip(); x.a[0].st=s.st(pointee(t)); x.t=x.a[0].t
            return x if x.t==t else N('cast',t,x,t=t)
        if t not in PRIMS:
            if x.k=='lea' and t not in G.CLASSES and '(' not in t: G.CLASSES.add(t); raise Retry('class by value')
            return N('cast',t,x,t=t)   # enum
        return N('co',t,x,t=t) if x.k!='c' and t in('long','unsigned long','int','unsigned int','unsigned') else N('cast',t,x,t=t) if isptr(x.t) or (t in('signed char','unsigned char','short','unsigned short') and x.t!=t and x.k!='c' and x.k!='rel') else x
    def call(s,i):
        us=s.users
        w3=s.webof[s.dof[i.a,'r3']]; w1=s.webof[s.dof[i.a,'f1']]; rt='float' if us.get(w1) else 'long' if us.get(w3) else 'void'
        if i.op=='blrl':
            l=s.only(i,'lr')
            if l is None or l.op!='mtlr': raise Unsup('indirect call')
            f=s.val(l.a,l.u[0]); vt=f.a[1] if f.k=='m' else None; self=None
            if vt is not None and vt.k=='m':
                try: self=s.val(i.a,'r3')
                except Unsup: self=None
            H=None
            if self is not None and vt is not None and vt.k=='m' and (self.k=='lea' and self.a[0].t not in PRIMS or self.k=='var' and self.a[0] is s.hid) and not s.same(vt.a[1],self) and 'r4' in i.u:
                try: z=s.val(i.a,'r4')
                except Unsup: z=None
                if z is not None and s.same(vt.a[1],z): H=self.a[0]; self=z; i.u=[r for r in i.u if r!='r4']
            if self is None or not s.same(vt.a[1],self) or f.a[0].off<8:
                n0=next(q for q,x in enumerate(s.I) if x.a==i.a); args=[]
                for r in s.guess(n0,3,1):
                    if (i.a,r) not in s.use and s.reach(i,r) is None: break
                    args.append(s.val(i.a,r))
                if f.k not in('m','g','var','idx','raw','rawx','call','cast'): raise Unsup('indirect call')
                ats=['float' if a.t=='float' else 'double' if a.t=='double' else 'char *' if isptr(a.t) else 'long' for a in args]
                return N('pcall',f,'%s(*)(%s)'%(rt+' ' ,', '.join(ats) or 'void'),[N('cast','char *',a,t='char *') if isptr(a.t) else a for a in args],t=rt)
            slot=f.a[0].off; obj=vt.a[1]; st=vt.a[0].own; vo=vt.a[0].off
            if st.vptr not in(None,vo): raise Unsup('two vtables')
            st.vptr=vo; st.f.pop(vo,None); s.dropped[f.a[0].own.name]=s.structs.pop(f.a[0].own.name,None)
            args=[s.val(i.a,r) for r in i.u if r not in('lr','r3')]; args=[N('cast','char *',a,t='char *') if isptr(a.t) else a for a in args]; key=slot; ats=['float' if a.t=='float' else 'double' if a.t=='double' else 'char *' if isptr(a.t) else 'long' for a in args]; nm='vf_%03X'%slot
            known=None
            if st.real:
                m='__vt_'+(G.cls(st.name) if re.fullmatch(r'[\w:]+',st.name) else '?')
                if m in M.SYM:
                    q=M.rd(M.SYM[m][0]+slot,4); fa=struct.unpack('>I',q)[0] if q else 0
                    if fa in ADDR and ADDR[fa][1] and '(' in ADDR[fa][1]: known=Sig(fa)
            if known is not None and H is None and known.args is not None and not known.dtor and not known.hidden and '<' not in known.dem and '...' not in known.args and all(isptr(t) or t in PRIMS or t not in G.CLASSES for t in known.args):
                r=4; f1=1; A0,T0=args,ats; args=[]; ats=[]
                for t in known.args:
                    reg='f%d'%f1 if isfloat(t) else 'r%d'%r
                    if isfloat(t): f1+=1
                    else: r+=1
                    if (i.a,reg) not in s.use:
                        ds=s.reach(i,reg)
                        if ds is None: args,ats=A0,T0; break
                    args.append(s.coerce(s.val(i.a,reg),t)); ats.append(t)
                else: nm=known.name if re.fullmatch(r'\w+',known.name) else nm
            old=st.virt.get(slot)
            if old and old[1]!=ats:
                raise Unsup('virtual signature clash')
            if old: rt=old[2] if rt=='void' else rt
            if H is not None: rt='S_res' if H is s.hid else H.t; s.st(rt)
            st.virt[slot]=[nm,ats,rt]; n=N('vcall',st,slot,obj,args,t=rt)
            return n if H is None else N('hcall',H,n,t=rt+' *')
        g=Sig(i.x); args=[]; u=list(i.u); obj=None; hid=None
        if rt=='void' and not s.o['nv'] and not g.ctor and not g.dtor and not g.hidden: rt=returns(i.x) if i.x not in s.o.get('_void',()) else 'void'; s.nrv+=rt!='void'; s.ign=getattr(s,'ign',set())|({i.x} if rt!='void' else set())
        if g.hidden:
            hid=s.val(i.a,'r3'); u=u[1:]
            if hid.k=='var' and hid.a[0] is s.hid: rt='S_res'; st=s.st(rt)
            elif hid.k!='lea': refix(i.x,'callee returns struct',hidden=False)
            elif hid.a[0].t in PRIMS and hrt(g) is None: raise Unsup('callee returns struct')
            elif hid.a[0].t in PRIMS: hid.a[0].t=rt=hrt(g); st=s.st(rt)
            else:
                rt=hid.a[0].t; h=hrt(g)
                if i.x in HRET and rt!=h:
                    s.nhr=1
                    if s.o['hr']==2: h=None
                if h and rt!=h and (rt.startswith('S_') or rt=='EXVector' and FIXED[h]!=16) and not s.o['hr']: s.nhr=1; hid.a[0].t=rt=h
                st=s.st(rt)
        if g.cls and not g.static: obj=s.val(i.a,u[0]); u=u[1:]
        if g.dtor: u=u[:-1]; chrg=s.val(i.a,'r4')
        ts=(g.args or []); k=0
        for n,r in enumerate(u):
            if n==len(u)-1 and r[0]=='r' and s.unset(i,r): s.fewer(i,g,r)
            x=s.val(i.a,r)
            if g.args is None and g.name not in CLIB and isptr(x.t): x=N('cast','char *',x,t='char *')
            if g.args is not None and n<len(ts) and ts[n]!='...': x=N('byval',x,ts[n],t=ts[n]) if not isptr(ts[n]) and ts[n] not in PRIMS and (ts[n] in G.CLASSES or '<' in ts[n]) else s.coerce(x,ts[n])
            args.append(x)
        if g.ctor or g.dtor:
            c=s.st(g.cls); c.meth[g.mangled]=[g,'void']
            if g.ctor and obj.k=='call' and obj.a[1].name=='_EXAlloc' and obj.a[3][0].k=='c' and obj.a[3][1].k=='c':
                z=obj.a[3][0].a[0]; c.size=z; f=obj.a[3][1].a[0]; s.opnew.add(f==0); s.externs.pop(('f',obj.a[0]),None); return N('new',g,args,f,t=g.cls+' *')
            return N('ctor' if g.ctor else 'dtor',g,obj,args if g.ctor else chrg,t=g.cls+' *' if g.ctor else 'void')
        if g.cls:
            c=s.st(g.cls); old=c.meth.get(g.mangled);
            if old and old[1]!='void' and not hid: rt=old[1] if rt in('void','long') else rt
            c.meth[g.mangled]=[g,rt]
            if obj is not None and not(isptr(obj.t) and pointee(obj.t)==g.cls):
                if obj.k in('m','g') and obj.a[0].t in('unsigned long','long') : obj.a[0].t=g.cls+' *'; obj.t=obj.a[0].t
                elif obj.k=='var' and not obj.a[0].arg and obj.a[0].st is None: obj.a[0].t=g.cls+' *'; obj.a[0].st=c; obj.t=obj.a[0].t
                elif obj.k=='gaddr' and obj.a[1]==0 and s.o['sw']<4 and ADDR.get(obj.a[0],('lbl_',))[1:2]!=(None,) and re.fullmatch(r'\w+',ADDR.get(obj.a[0],('','?'))[1] or '?') and not 0x803FAFA0<=obj.a[0]<0x803FCA60 and s.externs.get(obj.a[0],obj) is obj:
                    a=obj.a[0]; v=Var(ADDR[a][1],g.cls); v.cl=None; v.n=0; v.arr=False; v.addr=a; v.sz=ADDR[a][2]; v.isobj=True; s.externs[a]=v; c.size=max(getattr(c,'size',0),16); obj=N('gobj',v,t=g.cls+' *')
                elif obj.k=='gaddr' and obj.a[1]==0 and getattr(s.externs.get(obj.a[0]),'isobj',False) and s.externs[obj.a[0]].t==g.cls: obj=N('gobj',s.externs[obj.a[0]],t=g.cls+' *')
                elif obj.k=='gobj' and obj.a[0].t.startswith('S_g_') and obj.a[0].addr not in OBJT: OBJT[obj.a[0].addr]=g.cls; raise Retry('object class')
                else: obj=N('cast',g.cls+' *',obj,t=g.cls+' *')
        else:
            if g.args is None and g.name in CLIB:
                ats,rr=CLIB[g.name]; ats=ats.split(','); args=[s.coerce(x,t) for x,t in zip(args,ats)]; s.externs['f',i.x]=[g,ats,rr]; hid=None; rt=rr
                k0=s.pos[i.a]; z=s.I[k0-1] if k0 else None
                if g.name in('memset','memcpy') and z is not None and z.op=='crop' and z.x[0] in(193,289) and z.x[1]==6:   # the compiler's own clearing of an object: T x = {0};
                    s.nzi=1; d=s.bare(args[0]) if args else None; nb=s.const(args[2]) if len(args)>2 else None
                    if not s.o['zi'] and g.name=='memset' and d is not None and d.k=='lea' and nb and s.const(args[1])==0 and nb<=d.a[0].size and d.a[0].t not in PRIMS and not s.icall.get(d.a[0].t):
                        v=d.a[0]
                        if v.t in FIXED and FIXED[v.t]!=nb: v.t='S_l%d'%v.off
                        st=s.st(v.t); st.size=nb; return N('zinit',v,nb,t='void')
                    if s.o['zi']!=2: s.externs['f',i.x]=[g,['...'],rr]
                n=N('call',i.x,g,None,args,t=rt); return n
            if g.name=='_EXAlloc': rt='void *'
            if g.name=='EXFree': rt='void'
            old=s.externs.get(('f',i.x)); k0=s.pos[i.a]; va=g.args is None and args and any(z.op=='crop' and z.x[0] in(193,289) and z.x[1]==6 for z in s.I[max(0,k0-8):k0]); ats=ts if g.args is not None else ['char *' if isptr(args[0].t) else 'long','...'] if va else ['float' if a.t=='float' else 'double' if a.t=='double' else 'char *' if isptr(a.t) else 'long' for a in args]
            if old and rt=='void': rt=old[2]
            s.externs['f',i.x]=[g,ats,rt]
        if obj is not None: obj=s.thru(i,'r4' if g.hidden else 'r3',obj)
        for n,r in enumerate(u[:len(args)]): args[n]=s.thru(i,r,args[n])
        if hid is not None: return N('hcall',hid.a[0],N('call',i.x,g,obj,args,t=rt),t=rt+' *')
        n=N('call',i.x,g,obj,args,t=rt); s.calln.setdefault(g.mangled,[]).append(n); return n
    def thru(s,i,r,x):
        """the address of a local object was already in a register: it is the 'this' or reference parameter of an inline function"""
        if r[0]!='r' or s.bare(x).k not in('lea','gobj') or s.bare(x).k=='lea' and s.bare(x).a[0].t in PRIMS or not isptr(s.ty(x)): return x
        j=s.only(i,r)
        if j is None or j.op!='mr': return x
        k=s.only(j,j.u[0])
        if k is None or k.op!='addi' or (k.A!=1)==(s.bare(x).k=='lea'): return x
        s.nth=1
        if s.o['th']: return x
        s.useobj=True; return N('cast','Obj:'+s.ty(x),x,t=s.ty(x))
    def unset(s,i,r):
        """does the register hold nothing meaningful at this call?"""
        ds=s.use.get((i.a,r))
        return bool(ds) and all(s.defs[d][2]=='clob' or s.defs[d][2]=='entry' and r not in s.pmap for d in ds)
    def fewer(s,i,g,r):
        me=s.sig; ds=s.use[i.a,r]
        if any(s.defs[d][2]=='entry' for d in ds) and not me.hidden and not me.ctor and not me.dtor and '...' not in me.args:
            k=3+sum(1 for t in me.args if not isfloat(t))+bool(me.cls and not me.static); c=evidence()['calls'].get(s.addr,{}); n=sum(c.values()); yes=sum(v for m,v in c.items() if k<11 and int(m[:-1])>>k&1)
            if r=='r%d'%k and yes*2>n: return   # our own callers do set it: we take one parameter more
        if g.hidden: refix(i.x,'callee passes no result pointer',hidden=False)
        elif g.cls and not(g.static or g.const or g.ctor or g.dtor or i.x in VSLOT): refix(i.x,'callee is static',static=True)
    def reach(s,i,reg):
        o=s.B[s.blk[i.a]]
        for q in reversed([q for q in o.ins if q.a<i.a]):
            if q.op in('bl','blrl'): return None
            if reg in q.d: s.use[i.a,reg]=frozenset([s.dof[q.a,reg]]); return s.use[i.a,reg]
        if o.i!=0:   # defined further back, on every path the same value
            pr={}
            for b in s.B:
                for x in (b.t[3:] if b.t[0]=='cond' else b.t[1:]):
                    if isinstance(x,int): pr.setdefault(x,[]).append(b)
            seen={o.i}; wl=list(pr.get(o.i,[])); got=set()
            while wl:
                b=wl.pop()
                if b.i in seen: continue
                seen.add(b.i); hit=False
                for q in reversed(b.ins):
                    if q.op in('bl','blrl'): return None
                    if reg in q.d: got.add(s.dof[q.a,reg]); hit=True; break
                if hit: continue
                if b.i==0:
                    if reg not in s.pmap: return None
                    e={d for d in range(len(s.defs)) if s.defs[d][2]=='entry' and s.defs[d][1]==reg}
                    if not e: return None
                    got|=e; w=s.webof[next(iter(e))]; s.wv.setdefault(w,s.pmap[reg])
                wl+=pr.get(b.i,[])
            if got and len({s.webof[d] for d in got})==1: s.use[i.a,reg]=frozenset(got); return s.use[i.a,reg]
            return None
        if reg in s.pmap and o.i==0: s.use[i.a,reg]=frozenset(d for d in range(len(s.defs)) if s.defs[d][2]=='entry' and s.defs[d][1]==reg); w=s.webof[next(iter(s.use[i.a,reg]))]; s.wv.setdefault(w,s.pmap[reg]); return s.use[i.a,reg]
        return None
    def same(s,a,b):
        if a is b: return True
        if a.k!=b.k: return False
        if a.k=='var': return a.a[0] is b.a[0]
        if a.k=='m': return a.a[0] is b.a[0] and s.same(a.a[1],b.a[1])
        if a.k=='g': return a.a[0] is b.a[0]
        if a.k=='padd': return a.a[1]==b.a[1] and s.same(a.a[0],b.a[0])
        if a.k in('call','vcall','pcall','hcall','new','ctor','dtor') or len(a.a)!=len(b.a): return False
        return all(s.same(x,y) if isinstance(x,N) and isinstance(y,N) else not isinstance(x,(N,list,tuple)) and not isinstance(y,N) and (x is y or x==y) for x,y in zip(a.a,b.a))
    # ---- statements of one block
    def stmts(s,o):
        out=[]
        for i in o.ins:
            if i.op=='bcopy': e=s.objcopy(s.val(i.a,i.u[0]),s.val(i.a,i.u[1]),i.x); out.append(e); s.keep.append(e); s.vaddr[id(e)]=i.a; s.vpos[id(e)]=s.pos[i.a]; continue
            if i.op in('store','storex'):
                if i.a in s.cskip: continue
                if i.a in s.copy: e=s.copystmt(s.copy[i.a]); s.icp.add(id(e)); out.append(e); s.keep.append(e); s.vaddr[id(e)]=i.a; s.vpos[id(e)]=s.pos[s.copy[i.a][0].a]; continue
                if i.op=='store' and i.A==1 and s.lea(i.im) is None:
                    out.append(('stk',i)); continue
                if i.op=='store':
                    t,n,A,off,up,src=i.x
                    if up: raise Unsup('update store')
                    v=s.val(i.a,src)
                    if A==13: l=s.glob(M.SDA+off,t,n,True)
                    elif A==1: l=s.mem(s.lea(off),0,t,n)
                    else:
                        b=s.val(i.a,'r%d'%A); c=s.const(b); l=s.glob((c+off)&MASK,t,n,False) if c is not None else s.mem(b,off,t,n,1)
                else: t,n=i.x; v=s.val(i.a,i.u[0]); l=s.index(s.val(i.a,i.u[1]),s.val(i.a,i.u[2]),t,n)
                if l.k=='m' and v.k=='c' and l.a[0].n<4:
                    c=sx(v.a[0],32)
                    if c<0: l.a[0].t=l.t={1:'signed char',2:'short'}[l.a[0].n]
                    elif c>32767 and l.a[0].n==2: l.a[0].t=l.t='unsigned short'
                if l.k in('m','g') and isptr(v.t) and l.a[0].n==4 and not isptr(l.a[0].t) and l.a[0].t!='float': l.a[0].t='void *' if '(' in v.t or v.t=='char *' else v.t; l.t=l.a[0].t
                e=('=',l,v); out.append(e); d=s.use.get((i.a,i.x[5] if i.op=='store' else i.u[0])); q=s.defs[next(iter(d))][0] if d and len(d)==1 else None; s.vpos[id(e)]=s.pos.get(q.a,-1) if q is not None and v.k!='var' else s.pos[i.a]; s.keep.append(e); s.vaddr[id(e)]=i.a; continue
            for r in i.d if i.op not in('bl','blrl') else ('r3','f1'):
                w=s.webof[s.dof[i.a,r]]
                if w in s.wv and s.users[w]:
                    v=s.wv[w]; e=s.expr(i,r)
                    if not v.arg and v.st is None:
                        if v.t=='long' and e.t!='long' : v.t=e.t if not e.t.startswith('char') else 'char *'
                        elif v.t=='float' and e.t=='double': v.t='double'
                    e=('set',v,e); out.append(e); s.keep.append(e); s.vaddr[id(e)]=i.a; s.vpos[id(e)]=s.pos[i.a]; break
            else:
                if i.op in('bl','blrl'):
                    w3,w1=s.webof[s.dof[i.a,'r3']],s.webof[s.dof[i.a,'f1']]
                    if not s.users[w3] and not s.users[w1] or i.op=='bl' and Sig(i.x).hidden: out.append(('do',s.expr(i,'r3')))
                    elif i.op=='blrl' and s.expr(i,'r3').k=='hcall': out.append(('do',s.expr(i,'r3')))
        out=[x for x in out if not(x[0]=='stk' and x[1].a in s.consumed)]
        if not s.o['kf']: out=s.killsfirst(o,out)
        out=s.byvalue(out)
        if s.o['ord'] and len(out)>1:
            r=[]; k=0; D=[s.deps(x) for x in out]
            while k<len(out):
                j=k+1
                while j<len(out) and all(indep(D[j],D[q]) for q in range(k,j)): j+=1
                g=out[k:j]; w=s.o['ord']
                if len(g)>1: g=sorted(g,key=lambda x:s.vpos.get(id(x),0)) if w==1 else sorted(g,key=lambda x:x[1].a[0].off if x[0]=='=' and x[1].k=='m' else 0) if w==2 else g[1:]+g[:1] if w==3 else g[::-1]
                r+=g; k=j
            out=r
        for bk,i,j in s.o['mv']:
            if bk==o.i and i<len(out) and j<len(out): out.insert(j,out.pop(i))
        if not s.o['ns'] and not s.o['vc']: out=s.split(out,o)
        if not s.o['vc']: out=s.vectors(out)
        for bk,pm in s.o['pm']:
            if bk==o.i and len(pm)==len(out): out=[out[q] for q in pm]
        s.nst[o.i]=[s.vaddr.get(id(x),0) for x in out]
        return out
    def killsfirst(s,o,out):
        """the scheduler emits stores that use a register for the last time before the others: move them back behind the rest"""
        E={i.a:i for i in o.ins}; k=0; r=[]
        def inf(x):
            i=E.get(s.vaddr.get(id(x),-1))
            if x[0]!='=' or i is None or i.op!='store' or x[2].k not in('c','fc','var','gaddr','str','dc') and not(x[2].k=='cast' and x[2].a[1].k in('c','var')): return None
            return i,[s.webof[next(iter(d))] for d in (s.use.get((i.a,q)) for q in i.u if q!='r1') if d]
        while k<len(out):
            g=[]
            while k<len(out):
                q=inf(out[k])
                if q is None: break
                g.append((out[k],q)); k+=1
            if len(g)>2:
                P={q[0].a:n for n,(x,q) in enumerate(g)}; uses={}
                for n,(x,q) in enumerate(g):
                    for w in set(q[1]): uses.setdefault(w,[]).append(n)
                last=s.pos[max((q[0] for x,q in g),key=lambda i:s.pos[i.a]).a]; first=min(s.pos[q[0].a] for x,q in g)
                dies={w for w in uses if all(u[0]!='ret' and (u[0] in P or s.blk[u[0]]==o.i and s.pos[u[0]]<=last) for u in s.users[w])}
                multi={uses[w][0] for w in dies if len(uses[w])>1}; single={uses[w][0] for w in dies if len(uses[w])==1}
                n=0
                while n<len(g) and (n in multi or n in single): n+=1
                if any(z<n for z in multi) and n<len(g) and not any(z>=n for z in multi):
                    D=[s.deps(x) for x,q in g]
                    if all(indep(D[a],D[b]) for a in range(n) for b in range(n,len(g))): g=g[n:]+g[:n]
            r+=[x for x,q in g]
            if k<len(out): r.append(out[k]); k+=1
        return r
    def cond(s,o):
        """expression that is true when the conditional branch is taken"""
        bo,bi=o.t[1],o.t[2]; want=bool(bo&8); bit=bi&3
        if bo&4==0:
            c=s.val(o.term.a,'ctr')
            if c.k!='var': raise Unsup('ctr')
            return N('rel','==' if bo&2 else '!=',N('u','--',c,t=c.t),N('c',0),'s')
        c=s.val(o.term.a,('q%d' if bit==3 else 'c%d')%(bi>>2))
        if c.k=='crop': bits=c.a[1]; c=c.a[0]; k={frozenset((1,2)):'>=',frozenset((0,2)):'<='}.get(bits)
        else: k={0:'<',1:'>',2:'=='}.get(bit)
        if k is None or c.k!='cmp': raise Unsup('condition')
        r=N('rel',k,c.a[0],c.a[1],c.a[2]); r=r if want else s.neg(r)
        z=s.const(c.a[1])
        if z is not None and k in('<','>=') and c.a[2] in('s','u') and 0<sx(z,32) and not s.o['kv'] and not s.treecmp(o):
            v=s.newvar('r'); v.t='unsigned long' if c.a[2]=='u' else 'long'; s.S[o.i].append(('set',v,N('c',z))); r.a=(r.a[0],r.a[1],N('var',v,t=v.t),r.a[3]); s.nkv=1
        return r
    def treecmp(s,o):
        """is this compare part of a switch's decision tree: the same value is also tested for equality?"""
        cm=('cmp','cmpr') if s.o['sw']!=3 else ('cmp',); c=next((i for i in reversed(o.ins) if i.op in cm),None)
        if c is None: return False
        d=s.use.get((c.a,c.u[0]))
        if not d: return False
        w=s.webof[next(iter(d))]; near={o.i}|set(s.succ(o))|{p.i for p in s.B if o.i in s.succ(p)}
        def pure(q): return q.t[0]=='cond' and all(i.op in('cmp','cmpr','bc','bclr','li','biti') and (i.op not in('cmp','cmpr') or any(s.webof[z]==w for z in s.use.get((i.a,i.u[0]),()))) for i in q.ins)
        if s.o['sw']!=3:   # further away through blocks that only test the same value
            BI={q.i:q for q in s.B}
            for _ in range(12):
                n0=len(near)
                for k in list(near):
                    q=BI.get(k)
                    if q is not None and (k==o.i or pure(q)): near|=set(s.succ(q))|{p.i for p in s.B if k in s.succ(p) and pure(p)}
                if len(near)==n0: break
        for q in s.B:
            if q.i not in near or q.t[0]!='cond' or q.t[2]&3!=2 or not q.t[1]&4: continue
            for i in q.ins:
                if i.op in cm and any(s.webof[z]==w for z in s.use.get((i.a,i.u[0]),())): return True
        return False
    def oldcond(s,o,r):
        """the compare reads a variable that is stepped behind it in the same block: take the value into a variable of its own first"""
        d=s.use.get((o.term.a,'c%d'%(o.t[2]>>2)))
        if not d or len(d)!=1: return
        j=s.defs[next(iter(d))][0]
        if j is None or s.blk.get(j.a)!=o.i or j.op not in('cmp','cmpr','fcmp'): return
        L=s.S[o.i]; q=next((q for q,x in enumerate(L) if x[0]=='set' and s.vpos.get(id(x),0)>s.pos[j.a] and any(y.k!='var' and s.reads_of(y,x[1]) for y in r.a[1:3])),None)
        if q is None or any(s.vpos.get(id(y),0)<s.pos[j.a] for y in L[q:]): return
        s.noc+=1
        if s.o['oc']: return
        a=list(r.a); new=[]
        for z in(1,2):
            e=a[z]
            if isinstance(e,N) and e.k!='var' and s.reads_of(e,L[q][1]):
                t=s.newvar('f' if e.t in('float','double') else 'r'); t.t=e.t if not e.t.startswith('char') or isptr(e.t) else 'char *'; x=('set',t,e); s.keep.append(x); s.vaddr[id(x)]=j.a; new.append(x); a[z]=N('var',t,t=t.t); s.oldv.append(t)
        s.S[o.i]=L[:q]+new+L[q:]; s.C[o.i]=N('rel',*a)
    def unold(s,b):
        """the step is gone: the condition reads the value directly again"""
        r=[]
        for x in b:
            while x[0] in('if','while') and r and x[0]=='if' and r[-1][0]=='set' and r[-1][1] in s.oldv and s.reads_of(x[1],r[-1][1])==1 and sum(s.reads_of(list(y),r[-1][1]) for y in s.whole4)==1:
                x=(x[0],s.put(x[1],r[-1][1],r[-1][2]))+x[2:]; r.pop()
            r.append(x)
        return r
    def post(s,o):
        r=s.C[o.i]
        if r.k!='rel': return
        s.oldcond(o,r); r=s.C[o.i]
        if r.a[1].k!='var': return
        d=s.use.get((o.term.a,'c%d'%(o.t[2]>>2))); v=r.a[1].a[0]
        if not d or len(d)!=1: return
        j=s.defs[next(iter(d))][0]
        if j is None or s.blk.get(j.a)!=o.i: return
        for q,x in enumerate(s.S[o.i]):
            if x[0]=='set' and x[1] is v and s.vaddr.get(id(x),0)>j.a:
                e=x[2]; k=s.const(e.a[2]) if e.k=='b' and e.a[0]=='+' and e.a[1].k=='var' and e.a[1].a[0] is v else None
                if k is None or sx(k,32) not in(1,-1) or any(s.reads_of(y,v) for y in s.S[o.i][q+1:]): return
                n=N('post','++' if sx(k,32)==1 else '--',r.a[1],t=v.t); s.C[o.i]=N('rel',r.a[0],n,*r.a[2:]); s.S[o.i]=[y for z,y in enumerate(s.S[o.i]) if z!=q]; return
    def neg(s,r):
        if r.k=='rel':
            if r.a[3]=='f' and r.a[0] not in('==','!='): return N('!',r)
            return N('rel',{'<':'>=','>=':'<','>':'<=','<=':'>','==':'!=','!=':'=='}[r.a[0]],*r.a[1:])
        if r.k=='!': return r.a[0]
        if r.k=='&&': return N('||',s.neg(r.a[0]),s.neg(r.a[1]))
        if r.k=='||': return N('&&',s.neg(r.a[0]),s.neg(r.a[1]))
        return N('!',r)
    # ---- structured output
    def emit(s):
        s.vdone=set(); s.vpos={}; s.keep=[]; s.nst={}; s.vaddr={}; s.inl={}; s.S={}; order=[o for o in s.live if o.i not in s.exits]; s.C={}
        for o in order: s.S[o.i]=s.stmts(o)
        if s.hid is None:
            for o in order:
                if ('ret',o.i) in s.use: s.val('ret',o.i)
        for o in order:
            if o.t[0]=='cond':
                c=s.C[o.i]=s.cond(o)
                if any(n.k=='byval' and n.a[0].k!='val' for n in s.walk(c)): s.S[o.i]=[x for x in s.byvalue(s.S[o.i]+[('do',c)]) if x[1] is not c]
                s.post(o)
        for o in order:
            s.S[o.i]=[x for x in s.S[o.i] if not(x[0]=='stk' and x[1].a in s.consumed)]
            if any(x[0]=='stk' for x in s.S[o.i]): raise Unsup('stack store')
        if s.hid is not None: order=s.result_object(order)
        for o in order: s.newobj(o.i)
        if s.sig.ctor or s.sig.dtor: s.special()
        if s.hid is None: s.RV={o.i:s.val('ret',o.i) if ('ret',o.i) in s.use else None for o in order}
        if s.hid is not None: pass
        elif s.rtype=='long':
            t=[v.t for v in s.RV.values() if v is not None and v.k!='c']; s.rtype=t[0] if t and t[0]!='void' else 'long'
            if s.rtype=='char *' and any(v.k=='str' for v in s.RV.values() if v is not None): pass
        elif s.rtype=='float' and any(v is not None and v.t=='double' for v in s.RV.values()): s.rtype='double'
        # merge short-circuit conditions
        alive=[o.i for o in order]; T={o.i:o.t for o in order}; preds={}; s.SW={}
        for k in alive:
            for x in (T[k][3:] if T[k][0]=='cond' else T[k][1:]): preds.setdefault(x,[]).append(k)
        if s.sig.dtor:
            for k in list(alive):
                if T[k][0]=='cond' and s.chrg(s.C[k]):
                    f=[x for x in T[k][3:] if x!='ret' and len(s.S[x])==1 and s.S[x][0][0]=='do' and s.S[x][0][1].k=='call' and s.S[x][0][1].a[1].name=='EXFree' and s.isthis(s.S[x][0][1].a[3][0])==0]
                    if len(f)!=1 or preds[f[0]]!=[k]: raise Unsup('destructor flags')
                    rest=[x for x in T[k][3:] if x!=f[0]][0]; after=T[f[0]][1] if T[f[0]][0]=='goto' else 'ret' if T[f[0]][0]=='ret' else None
                    if after!=rest: raise Unsup('destructor flags')
                    s.opdel=True; alive.remove(f[0]); T[k]=('ret',) if rest=='ret' else ('goto',rest); s.RV[k]=None
            preds={}
            for k in alive:
                for x in (T[k][3:] if T[k][0]=='cond' else T[k][1:]): preds.setdefault(x,[]).append(k)
        if not s.o['kd'] and s.kindblocks(alive,T,preds):
            preds={}
            for k in alive:
                for x in (T[k][3:] if T[k][0]=='cond' else T[k][1:]): preds.setdefault(x,[]).append(k)
        if s.o['sw']!=1:
            for k in list(alive):
                if k in alive and T[k][0]=='cond': s.switch(k,alive,T,preds)
            preds={}
            for k in alive:
                for x in (T[k][3:] if T[k][0]=='cond' else T[k][1:]): preds.setdefault(x,[]).append(k)
        ch=True
        while ch:
            ch=False
            for n,k in enumerate(alive[:-1]):
                j=alive[n+1]
                if T[k][0]=='cond' and T[j][0]=='cond' and T[k][4]==j and preds.get(j)==[k] and not s.S[j] and T[k][3]!='ret':
                    if T[k][3]==T[j][3]: c=N('||',s.C[k],s.C[j]); t=T[j]
                    elif T[k][3]==T[j][4]: c=N('&&',s.neg(s.C[k]),s.C[j]); t=T[j]
                    else: continue
                    s.C[k]=c; T[k]=t; alive.remove(j)
                    if ('ret',j) in s.use: s.RV[k]=s.RV[j]
                    for x in t[3:]: preds[x]=[k if y==j else y for y in preds.get(x,[]) if not(y==k and x!=j) or True]
                    for x in t[3:]: preds[x]=list(dict.fromkeys(preds[x]))
                    ch=True; break
        s.T=T; s.alive=alive; s.labels=set(); s.where={k:n for n,k in enumerate(alive)}
        for k in alive:
            for x in (T[k][3:] if T[k][0]=='cond' else T[k][1:]):
                if x!='ret' and x not in s.where: raise Unsup('merged target')
        body=s.seq(0,len(alive),None,None); s.o['_u']=None; s.rawbody=body; body=s.loops(body,True)
        if s.sig.ctor or s.sig.dtor: body=s.arrays(body)
        if not s.o['dt']:
            s.whole3=list(s.allst(body)); b2=s.xform(body,s.dots)
            if s.ndt: s.whole3n=b2; body=s.xform(b2,s.undot)
        s.wholek=body
        if not s.o['kd']: body=s.xform(body,s.kinds); s.wholek=body; body=s.xform(body,s.kindptrs)
        s.wholer=body
        if not s.o['rn']: body=s.xform(body,s.rands)
        s.whole2=body
        if not s.o['vo']: body=s.xform(body,s.vecops)
        s.whole2=body; body=s.xform(body,s.tmpasg)
        if s.nta and not s.o['ta']: s.whole2=body; body=s.xform(body,s.argin)
        if s.inst: body=s.unsplit(body)
        s.whole2=body
        if s.vassign or s.vctor or s.ndt:   # loads and addresses only the vector operations used
            while 1:
                rd={id(n.a[0]) for n in s.walk([list(x) for x in s.flat(body)]) if n.k=='var'}; hit=[0]
                def f(l):
                    r=[x for x in l if not(x[0]=='set' and id(x[1]) not in rd and x[2].k in('m','raw','rawx','padd','b','cast','idx') and not any(n.k in('call','vcall','pcall','hcall','new','asg') for n in s.walk(x[2])))]; hit[0]+=len(l)-len(r); return r
                body=s.xform(body,f)
                if not hit[0]: break
        if s.nmq and not s.o['mq']:
            s.whole2=body
            def f(l):   # an address only one operator needs any more
                for x in list(l):
                    if x[0]=='set' and x[2].k=='padd' and s.reads_of([list(z) for z in s.flat(s.whole2)],x[1])==1 and sum(1 for z in s.allst(s.whole2) if z[0]=='set' and z[1] is x[1])==1:
                        y=next((y for y in l if y is not x and any(n.k=='vop' and s.reads_of(n,x[1]) for n in s.walk([z for z in y[1:] if isinstance(z,N)]))),None)
                        if y is not None: n=s.put(y,x[1],x[2]); s.keep.append(n); s.vaddr[id(n)]=s.vaddr.get(id(y),0); l=[n if z is y else z for z in l if z is not x]
                return l
            body=s.xform(body,f); s.whole2=body; body=s.xform(body,s.vmerge)
        s.whole2=body; s.rgdead=set(); s.rgsub=[]; s.rgG={}
        for z in s.allst(body):
            if z[0]=='set': s.rgG[z[1]]=None if z[1] in s.rgG else z[2]
        s.rgG={k:z for k,z in s.rgG.items() if z is not None and s.bare(z).k in('m','raw','rawx','idx','var','padd')}; body=s.xform(body,s.relget)
        if s.rgsub: body=s.regetall(body)
        for _ in range(3 if s.rgdead else 0):
            fl=[list(z) for z in s.flat(body)]; dd={v for v in s.rgdead if not s.reads_of(fl,v)}
            if dd: body=s.xform(body,lambda l:[z for z in l if not(z[0]=='set' and z[1] in dd)]); s.rgdead-=dd
        if s.nrg and s.o['rg']==0: s.whole2=body; body=s.xform(body,s.relmerge)
        if s.nrg and not s.o['rg']: s.whole2=body; body=s.xform(body,s.relfind)
        if not s.o['hq']:
            body=s.xform(body,s.hashes); s.whole2=body; s.mxdel=set(); body=s.xform(body,s.maxs)
            if s.mxdel: body=s.xform(body,lambda l:[z for z in l if id(z) not in s.mxdel])
        body=s.mapon(body)
        if s.o['fl']!=1: body=s.xform(body,s.flags)
        s.bittests(body)
        if not s.o['rl']&2: body=s.reroll(body)
        if s.oldv: s.whole4=list(s.flat(body)); body=s.xform(body,s.unold)
        body=s.mats(body)
        body=s.xform(body,s.strtemps)
        cnt={}
        for n in s.walk([list(x) for x in s.flat(body)]):
            if n.k=='ctor' and n.a[1].k=='lea': cnt[n.a[1].a[0].name]=cnt.get(n.a[1].a[0].name,0)+1
        s.multi={k for k,v in cnt.items() if v>1}
        if s.multi: body=s.xform(body,s.scopes)
        if s.automerge()^bool(s.o['mg']): body=s.xform(body,s.merge)
        if s.o['ts']: s.whole=body; body=s.xform(body,s.tails)
        body=s.xform(body,s.elses); body=s.lastif(body); body=s.xform(body,s.rects); s.whole2=body; body=s.xform(body,s.colours); s.whole2=body; s.playv=set(); body=s.twice(body); s.whole2=body; body=s.xform(body,s.players)
        if 'Player' in s.vops:
            fl9=[list(z) for z in s.flat(body)]; dead={y[1] for y in s.allst(body) if y[0]=='set' and s.bare(y[2]).k=='g' and s.bare(y[2]).a[0].name=='gpGameWnd' and not s.reads_of(fl9,y[1])}
            if dead: body=s.xform(body,lambda l:[y for y in l if not(y[0]=='set' and y[1] in dead)])
        return s.result(body) if s.o['rv'] else body
    def flat(s,b):
        for x in b:
            yield [y for y in x[1:] if not isinstance(y,list)]
            for y in x[1:]:
                if isinstance(y,list) and x[0]!='switch': yield from s.flat(y)
            if x[0]=='switch':
                for v,df,bd in x[2]: yield from s.flat(bd)
    def mats(s,body):
        """PSMTX44Identity(&t); m = t;   =>   m = EXMatrix(1)      PSMTX44Concat(a, b, &t); m = t;   =>   m = MMul(a, b)"""
        lv=lambda n:s.bare(n).a[0] if s.bare(n).k=='lea' else None; ment=lambda x,v:sum(1 for n in s.walk(x) if n.k in('lea','var','elem') and n.a and n.a[0] is v)
        def out(x):
            if x[0]=='do' and x[1].k=='call' and x[1].a[1].name in('PSMTX44Identity','PSMTX44Concat'): return lv(x[1].a[3][-1])
            if x[0]=='=' and x[1].k=='sobj' and x[2].k=='vop' and x[2].a[0]=='MMul' and id(x[2]) not in s.mcol and s.o['mm']!=2: return lv(x[1].a[0])
            return None
        def pairs(l):
            for q,x in enumerate(l):
                v=out(x)
                if v is None or sum(ment(y,v) for y in x[1:])!=1: continue
                z=next((z for z in range(q+1,len(l)) if any(ment(y,v) for y in l[z][1:])),None)
                if z is None or any(y[0] not in('set','=','do','nop') for y in l[q+1:z]): continue
                y=l[z]
                if y[0]=='=' and y[1].k=='sobj' and y[2].k=='sobj' and lv(y[2].a[0]) is v and not ment(y[1],v) and FIXED.get(y[2].a[1])==64: yield q,z,v
        for _ in range(3):
            cnt={}; fl=[list(z) for z in s.flat(body)]
            for n in s.walk(fl):
                if n.k in('lea','var','elem') and n.a and isinstance(n.a[0],Var): cnt[n.a[0]]=cnt.get(n.a[0],0)+1
            got={}; s.xform(body,lambda l:[got.__setitem__(v,got.get(v,0)+2) for q,z,v in pairs(l)] and l or l)
            ok={v for v,k in got.items() if cnt.get(v)==k}
            if not ok: break
            s.nmm=1
            if s.o['mm']==1: return body
            def f(l):
                l=list(l)
                while True:
                    h=next(((q,z,v) for q,z,v in pairs(l) if v in ok),None)
                    if h is None: return l
                    q,z,v=h; x,y=l[q],l[z]; T=y[1].a[1]
                    if x[0]=='do' and x[1].a[1].name=='PSMTX44Identity': r=N('temp',T,[N('c',1,t='long')],t=T); s.mident.add(T); s.st(T)
                    elif x[0]=='do':
                        A=x[1].a[3]; M4='EXMaths::mat_44'; s.st(M4); s.st(M4).size=64; r=N('vop','MMul',[N('sobj',s.bare(a),M4,t=M4) for a in A[:2]],t=M4)
                        s.vops['MMul']='extern "C" void PSMTX44Concat(char *, char *, char *);\ninline EXMaths::mat_44 MMul(const EXMaths::mat_44 &a, const EXMaths::mat_44 &b) { EXMaths::mat_44 r; PSMTX44Concat((char *)&a, (char *)&b, (char *)&r); return r; }'
                    else: r=N('vop',*x[2].a,t=x[2].t); s.mcol.add(id(r)); s.keep.append(r)
                    w=('=',y[1],r); s.keep.append(w); s.vaddr[id(w)]=s.vaddr.get(id(y),0); l[z]=w; del l[q]
            body=s.xform(body,f)
        def world(l):
            """ms_mtxArray[4] = MMul(m, ms_mtxArray[5]); ms_UpdObjectToWorld = 1;   =>   SetO2W(m)"""
            l=list(l)
            def ga(n,o):
                n=s.bare(n); q=0
                while n.k in('padd','sub'): q+=n.a[1] if not isinstance(n.a[1],N) else 1<<30; n=s.bare(n.a[0])
                return n.k=='gaddr' and n.a[0]+n.a[1]+q==0x803FAA78+o
            for q,x in enumerate(l):
                if x[0]!='=' or x[1].k!='sobj' or x[2].k!='vop' or x[2].a[0]!='MMul' or not ga(x[1].a[0],256) or not ga(x[2].a[1][1].a[0],320): continue
                z=next((z for z in range(q+1,min(q+4,len(l))) if l[z][0]=='=' and l[z][1].k=='g' and l[z][1].a[0].name.endswith('ms_UpdObjectToWorld') and s.const(l[z][2])==1),None)
                if z is None: continue
                m=x[2].a[1][0]; M4='EXMaths::mat_44'; s.nmw2=1
                if s.o['ow']: continue
                s.p(N('gaddr',0x803FAA78,0,t='char *'))   # declares the array
                s.vops['SetO2W']='inline EXMaths::mat_44 MIdent(void) { EXMaths::mat_44 m; PSMTX44Identity((char *)&m); return m; }\ninline void SetO2W(const EXMaths::mat_44 &m) { ((EXMaths::mat_44 *)EXBaseDisplay::ms_mtxArray)[4] = MMul(m, ((EXMaths::mat_44 *)EXBaseDisplay::ms_mtxArray)[5]); EXBaseDisplay::ms_UpdObjectToWorld = 1; }'
                p=next((p for p in range(q-1,-1,-1) if l[p][0]=='=' and l[p][1].k=='sobj' and l[p][2].k=='temp' and l[p][2].a[0]==M4 and s.same(l[p][1],m)),None); s.mident.add(M4)
                l[z]=('nop',); w=('do',N('vop','SetO2W',[m],t='void'))
                if p is not None and lv(m.a[0]) is not None and cnt2(lv(m.a[0]))==2: w=('do',N('vop','SetO2W',[N('vop','MIdent',[],t=M4)],t='void')); l[p]=('nop',)
                l[q]=w; s.keep.append(w); s.vaddr[id(w)]=s.vaddr.get(id(x),0)
            return [x for x in l if x[0]!='nop']
        if 'MMul' in s.vops:
            fl9=[list(z) for z in s.flat(body)]; cnt2=lambda v:sum(1 for n in s.walk(fl9) if n.k in('lea','var') and n.a and n.a[0] is v); body=s.xform(body,world)
        if s.nmm:
            left={n.a[0].name for n in s.walk([list(z) for z in s.flat(body)]) if n.k in('lea','var','elem') and n.a and isinstance(n.a[0],Var)}
            for v in list(s.lvar.values()):
                if v.name not in left and getattr(v,'size',0)>=64: s.goneloc.add(v.name)
        return body
    def strtemps(s,b):
        """EXString s("x"); f(s); s.DeallocMem();   =>   f(EXString("x"));"""
        q=0
        on=lambda n,v:s.bare(n).k=='lea' and s.bare(n).a[0] is v
        def use(x,v,t,C):
            if isinstance(x,(list,tuple)): return type(x)(use(z,v,t,C) for z in x)
            if not isinstance(x,N): return x
            if x.k=='deref' and on(x.a[1],v): C[0]+=1; return t
            if x.k=='lea' and x.a[0] is v: C[1]+=1; return x
            return N(x.k,*[use(z,v,t,C) for z in x.a],t=x.t)
        while q<len(b):
            x=b[q]; q+=1
            if x[0]!='do' or x[1].k!='ctor' or x[1].a[0].cls!='EXString' or s.bare(x[1].a[1]).k!='lea': continue
            v=s.bare(x[1].a[1]).a[0]
            isd=lambda y:y[0]=='do' and y[1].k=='call' and y[1].a[1].name=='DeallocMem' and y[1].a[1].cls=='EXString' and y[1].a[2] is not None and on(y[1].a[2],v)
            d=next((k for k in range(q,len(b)) if isd(b[k])),None)
            if d is None: continue
            pure=lambda y:y[0]=='nop' or y[0]=='set' and not any(n.k in('call','vcall','icall','hcall','ctor') for n in s.walk(y[2]))
            u=[k for k in range(q,d) if s.refs([b[k]],v)]; t=N('vop','EXString',list(x[1].a[2]),t='EXString &')
            if len(u)==1 and all(pure(b[k]) for k in range(q,u[0])): k=u[0]
            elif not u and d+1<len(b) and all(pure(b[k]) for k in range(q,d)) and s.refs([b[d+1]],v): k=d+1
            else: continue
            C=[0,0]; y=b[k]
            y=tuple(use(z,v,t,C) if isinstance(z,N) else z for z in y)
            if C!=[1,0]: continue
            s.nstr=1
            if s.o['st']: continue
            s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(b[k]),0); s.vassign=s.vassign; s.strt=True
            b=[y if z is b[k] else z for z in b if z is not x and z is not b[d]]; q-=1
            if not s.refs(b,v): s.goneloc.add(v.name)
        return b
    def scopes(s,b):
        q=len(b)-1
        while q>=0:
            x=b[q]
            if x[0]=='do' and x[1].k=='ctor' and x[1].a[1].k=='lea' and x[1].a[1].a[0].name in s.multi:
                v=x[1].a[1].a[0]; e=next((z for z in range(q+1,len(b)) if b[z][0]=='do' and b[z][1].k=='dtor' and b[z][1].a[1].k=='lea' and b[z][1].a[1].a[0] is v),None)
                if e is None: e=next((z-1 for z in range(q+1,len(b)) if not any(n.k=='lea' and n.a[0] is v for n in s.walk(list(s.flat(b[z:]))))),len(b)-1)
                b=b[:q]+[('block',b[q:e+1])]+b[e+1:]
            q-=1
        return b
    def xform(s,b,f):
        r=[]
        for x in b:
            if x[0]=='if': x=('if',x[1],s.xform(x[2],f),s.xform(x[3],f))
            elif x[0] in('dowhile','forever','block'): x=(x[0],s.xform(x[1],f))+x[2:]
            elif x[0]=='while': x=('while',x[1],s.xform(x[2],f))
            elif x[0]=='switch': x=('switch',x[1],[(v,df,s.xform(bd,f)) for v,df,bd in x[2]])
            r.append(x)
        return f(r)
    def put(s,n,v,r):
        """n with every read of variable v replaced by r"""
        if isinstance(n,(list,tuple)): return type(n)(s.put(q,v,r) for q in n)
        if not isinstance(n,N): return n
        if n.k=='var' and n.a[0] is v: return r
        return N(n.k,*[s.put(q,v,r) for q in n.a],t=n.t)
    def reads_of(s,x,v): return sum(1 for n in s.walk(x) if n.k=='var' and n.a[0] is v)
    def automerge(s):
        """li rX right after a compare of rX in the same block: the flag variable first held the tested value"""
        for o in s.B:
            for q,i in enumerate(o.ins):
                if i.op=='li' and any(j.op in('biti','cmp','cmpr','bin') and any(x[0]=='c' for x in j.d) and i.d[0] in j.u for j in o.ins[max(0,q-3):q]): return True
        return False
    def merge(s,b):
        """v = K; if (c(e)) v = K2;   =>   v = e; if (c(v)) v = K2; else v = K;"""
        q=1
        while q<len(b):
            x=b[q]; y=b[q-1]
            if x[0]=='if' and not x[3] and len(x[2])==1 and x[2][0][0]=='set' and y[0]=='set' and y[1] is x[2][0][1] and s.const(y[2]) is not None and s.const(x[2][0][2]) is not None and not s.reads_of(x[1],y[1]):
                e=x[1]; path=[]
                while e.k in('rel','b','cast','co','!'): e=e.a[1 if e.k!='!' else 0]
                if e.k in('m','g','raw','idx','rawx','var','call','vcall','elem'):
                    v=y[1]; n=N('var',v,t=v.t)
                    def rep(z): return n if z is e else N(z.k,*[rep(a) if isinstance(a,N) else a for a in z.a],t=z.t) if isinstance(z,N) else z
                    b=b[:q-1]+[('set',v,e),('if',rep(x[1]),x[2],[y])]+b[q+1:]
            q+=1
        return b
    def tails(s,b):
        """a statement that uses the value chosen by the preceding if moves into both branches"""
        q=0
        while q+1<len(b):
            x=b[q]; y=b[q+1]
            if y[0]=='label' and q+2<len(b) and y[1] not in s.labels: y=b[q+2]
            if x[0]=='if' and x[2] and x[2][-1][0]=='set' and y[0] in('=','do','return','set'):
                v=x[2][-1][1]; n=s.reads_of(y,v); A=x[2][-1][2]; T=x[2][:-1]; k=b.index(y)
                if n and x[3] and x[3][-1][0]=='set' and x[3][-1][1] is v and s.reads_of(s.whole,v)==n:
                    b=b[:q]+[('if',x[1],T+[s.put(y,v,A)],x[3][:-1]+[s.put(y,v,x[3][-1][2])])]+b[k+1:]; continue
                p=next((z for z in range(q-1,-1,-1) if b[z][0]!='label'),None)
                if n and not x[3] and p is not None and b[p][0]=='set' and b[p][1] is v:
                    B=b[p][2]; c=s.reads_of(x[1],v)
                    if s.reads_of(s.whole,v)==n+c+s.reads_of(x[2],v):
                        zero=x[1].k=='rel' and x[1].a[0]=='!=' and x[1].a[1].k=='var' and x[1].a[1].a[0] is v and s.const(x[1].a[2])==0
                        E=N('c',0) if zero else B
                        b=b[:p]+[('if',s.put(x[1],v,B),[s.put(z,v,B) if z[0]!='set' else ('set',z[1],s.put(z[2],v,B)) for z in T]+[s.put(y,v,s.put(A,v,B))],[s.put(y,v,E)])]+b[k+1:]; q=p; continue
            q+=1
        return b
    def arrays(s,b):
        """loops that construct or destroy array members"""
        q=0
        while q<len(b):
            x=b[q]
            if x[0]=='dowhile' and not [y for y in x[1] if y[0]!='label'] and s.sig.ctor and x[2].k=='rel' and x[2].a[1].k=='u':
                w=x[2].a[1].a[1].a[0]; k=next((z for z in range(q-1,-1,-1) if b[z][0]=='set' and b[z][1] is w),None)
                if k is not None and s.const(b[k][2]) is not None: s.earr.append((None,s.const(b[k][2]),1,'','')); b=b[:k]+b[k+1:q]+b[q+1:]; q-=1; continue
            if x[0]=='dowhile' and s.sig.ctor and x[2].k=='rel' and x[2].a[1].k in('u','post') and x[2].a[1].a[1].k=='var':
                w=x[2].a[1].a[1].a[0]; k=next((z for z in range(q-1,-1,-1) if b[z][0]=='set' and b[z][1] is w),None); L=[y for y in x[1] if y[0]!='label']; cnt=s.const(b[k][2]) if k is not None else None
                if cnt is not None and x[2].a[1].k=='post': cnt+=1
                if cnt and len(L)>=2 and L[-1][0]=='set' and L[-1][2].k=='padd':
                    v=L[-1][1]; size=L[-1][2].a[1]; h=next((z for z in range(q-1,-1,-1) if b[z][0]=='set' and b[z][1] is v),None); off=s.isthis(b[h][2]) if h is not None else None; done=False
                    if off is not None and size>0 and L[0][0]=='do' and L[0][1].k=='ctor' and len(L)==2 and L[0][1].a[1].k=='var' and L[0][1].a[1].a[0] is v and not L[0][1].a[2]: s.marr.append((off,L[0][1].a[0],cnt,size)); done=True
                    elif off is not None and size>0 and all(y[0]=='=' and y[1].k=='m' and y[1].a[1].k=='var' and y[1].a[1].a[0] is v and y[2].k in('c','fc') for y in L[:-1]):
                        F={}; [F.setdefault(y[1].a[0].off,y[1].a[0]) for y in L[:-1]]; pos=0; fl=[]
                        for z in sorted(F):
                            if z>pos: fl.append('char p%X[%d];'%(pos,z-pos))
                            fl.append('%s m_%X;'%(F[z].t,z)); pos=z+F[z].n
                        if size>pos: fl.append('char p%X[%d];'%(pos,size-pos))
                        s.earr.append((off,cnt,size,' '+' '.join('m_%X = %s;'%(y[1].a[0].off,s.p(y[2])) for y in L[:-1])+' ',' '.join(fl))); done=True
                    if done: b=[y for z,y in enumerate(b) if z not in(q,k,h)]; q=0; continue
            if x[0]=='if' and s.sig.dtor and not x[3]:   # for (p = &m[n]; p != m; ) (--p)->~T();
                I=[y for y in x[2] if y[0]!='label']; lo=[]; h=None
                for z in s.walk(x[1]):
                    if z.k=='var' and z.a[0].name!='this':
                        h=next((k for k in range(q-1,-1,-1) if b[k][0]=='set' and b[k][1] is z.a[0]),None)
                        if h is not None and s.isthis(b[h][2]) is not None: lo.append((s.isthis(b[h][2]),h))
                    elif s.isthis(z) is not None: lo.append((s.isthis(z),None))
                if len(I)==2 and I[0][0]=='set' and s.isthis(I[0][2]) is not None and I[1][0] in('while','dowhile') and lo:
                    v=I[0][1]; L=[y for y in (I[1][2] if I[1][0]=='while' else I[1][1]) if y[0]!='label']; off,h=max(lo,key=lambda t:t[0]); T=s.isthis(I[0][2])-off
                    if len(L)==2 and L[0][0]=='set' and L[0][1] is v and L[0][2].k=='padd' and L[0][2].a[1]<0 and L[1][0]=='do' and T>0 and T%-L[0][2].a[1]==0:
                        size=-L[0][2].a[1]; c=L[1][1]; isp=lambda n:s.bare(n).k=='var' and s.bare(n).a[0] is v; done=False
                        if c.k=='vcall' and len(c.a[3])==1 and s.const(c.a[3][0]) is not None and isp(c.a[2]):
                            vp=c.a[0].vptr or 0; s.earr.append((off,T//size,size,None,(vp,c.a[1]))); done=True
                        elif c.k=='dtor' and isp(c.a[1]): s.marr.append((off,c.a[0],T//size,size)); s.st(c.a[0].cls); done=True
                        if done: b=[y for k,y in enumerate(b) if k!=q and k!=h]; q=0; continue
            if x[0]=='if' and s.sig.dtor and not x[3] and len(x[2])==2 and x[2][0][0]=='set' and x[2][1][0]=='dowhile' and not [y for y in x[2][1][1] if y[0]!='label']:
                n=s.const(x[2][0][2]); V=[z.a[0] for z in s.walk(x[1]) if z.k=='var' and z.a[0].name!='this']; O=[s.isthis(z) for z in s.walk(x[1])]; O=[z for z in O if z]
                for z in range(q-1,-1,-1):
                    if b[z][0]=='set' and b[z][1] in V and s.isthis(b[z][2]) is not None: O.append(s.isthis(b[z][2])); V=(V,z); break
                if n and len(O)>=2 and max(O)>min(O) and (max(O)-min(O))%n==0:
                    s.earr.append((min(O),n,(max(O)-min(O))//n,'','')); z=V[1] if isinstance(V,tuple) else None; b=[y for h,y in enumerate(b) if h!=q and h!=z]; q=0; continue
            q+=1
        return b
    @staticmethod
    def casetree(N0,uns):
        """the tests GCC emits for sorted case labels (low, high, tag; tag 'D' leads to the default): [(constant, '=' or 'i')] in code order"""
        def cost(i):
            ch=chr(i)
            return 16 if ch.isalnum() else {32:8,9:4,0:4,10:2,12:1,11:1,8:1}.get(i,8 if 32<i<127 else -1)
        ct=all(0<=lo and hi<=127 and all(cost(i)>=0 for i in range(lo,hi+1)) for lo,hi,_ in N0)
        class Q: pass
        def node(n,par): q=Q(); q.lo,q.hi,q.t=n; q.l=q.r=None; q.p=par; return q
        def line(L,par):
            top=prev=node(L[0],par)
            for n in L[1:]: prev.r=node(n,prev); prev=prev.r
            return top
        def bal(L,par):
            if not L: return None
            if len(L)<=2: return line(L,par)
            if ct:
                i=(sum(cost(l)+(cost(h) if h!=l else 0) for l,h,_ in L)+1)//2; k=0
                while 1:
                    l,h,_=L[k]; i-=cost(l)+(cost(h) if h!=l else 0)
                    if i<=0: break
                    k+=1
                if k==0: return line(L,par)
            elif len(L)==3: k=1
            else:
                i=(len(L)+sum(l!=h for l,h,_ in L)+1)//2; k=0
                while 1:
                    i-=1+(L[k][0]!=L[k][1])
                    if i<=0: break
                    k+=1
            q=node(L[k],par); q.l=bal(L[:k],q); q.r=bal(L[k+1:],q); return q
        def low(q):
            if uns and q.lo==0: return True
            if q.l: return False
            z=q.p
            while z:
                if z.hi==q.lo-1: return True
                z=z.p
            return False
        def high(q):
            if q.r: return False
            z=q.p
            while z:
                if z.lo==q.hi+1: return True
                z=z.p
            return False
        bnd=lambda q:low(q) and high(q)
        def cmp(v,taken,fall): return fall if taken==fall and isinstance(fall,str) else ('i',v,taken,fall)
        def eq(v,t,rest): return rest if t==rest else ('=',v,t,rest)
        def em(q):
            if bnd(q): return q.t
            if q.lo==q.hi:
                if q.l and q.r:
                    if bnd(q.r): r=cmp(q.hi,q.r.t,em(q.l))
                    elif bnd(q.l): r=cmp(q.hi,q.l.t,em(q.r))
                    else: a=em(q.r); r=cmp(q.hi,a,em(q.l))
                elif q.r or q.l:
                    c=q.r or q.l
                    if c.l or c.r or c.lo!=c.hi:
                        r=em(c)
                        if not (low(q) if q.r else high(q)): r=cmp(q.hi,'D',r)
                    else: r=eq(c.lo,c.t,'D')
                else: r='D'
                return eq(q.lo,q.t,r)
            if q.l and q.r: return cmp(q.hi,em(q.r) if not bnd(q.r) else q.r.t,cmp(q.lo,q.t,em(q.l)))
            if q.r:
                r=cmp(q.hi,q.t,em(q.r)); return r if low(q) else cmp(q.lo,'D',r)
            if q.l:
                r=cmp(q.lo,q.t,em(q.l)); return r if high(q) else cmp(q.hi,'D',r)
            r=q.t if low(q) else cmp(q.lo,q.t,'D'); return r if high(q) else cmp(q.hi,'D',r)
        out=[]
        def flat(c):
            if isinstance(c,str) or isinstance(c,int): return
            out.append((c[1],c[0])); flat(c[3]); flat(c[2])
        flat(em(bal(N0,None))); return out
    def phantoms(s,cases,dl,obs,uns):
        """case labels that lead to the default leave no compare of their own but change the shape of the others"""
        tag={t:'t%d'%k for k,t in enumerate(cases)}; V=sorted([(v,tag[t]) for t,vs in cases.items() for v in vs]+[(v,'D') for v in dl])
        def group(V):
            r=[]
            for v,t in V:
                if r and r[-1][2]==t and r[-1][1]==v-1: r[-1]=(r[-1][0],v,t)
                else: r.append((v,v,t))
            return r
        def fits(X):
            L=group(sorted(V+[(x,'D') for x in X])); cnt=sum(1+(l!=h) for l,h,_ in L)
            return s.casetree(L,uns)==obs
        if fits(()): return []
        vs=[v for v,_ in V]; n=len(vs); G=[max(vs)+1,max(vs)+3,max(vs)+5]+[v for v in(vs[0]-1,vs[0]-3) if v>=0 or not uns]
        for a,b in zip(vs,vs[1:]):
            if b-a>1: G.append(a+1)
            if b-a>3: G.append(a+2)
        G=list(dict.fromkeys(g for g in G if g not in vs))[:18]; r=[]
        for k in(1,2,3,4):
            if k==4 and len(G)>11: break
            r+=[c for c in itertools.islice((c for c in itertools.combinations(G,k) if fits(c)),6)]
            if r: break
        return r[:6]
    def switch(s,h,alive,T,preds):
        c=s.C[h]
        if c.k!='rel' or s.const(c.a[2]) is None or c.a[3] not in('s','u') or c.a[1].k not in('var','m','call','cast','b') : return
        x=c.a[1]; node={h}; wl=[h]; ok=lambda q:q.k=='rel' and s.same(q.a[1],x) and s.const(q.a[2]) is not None and q.a[3] in('s','u')
        while wl:
            for t in T[wl.pop()][3:]:
                if t!='ret' and t not in node and T[t][0]=='cond' and not s.S[t] and ok(s.C[t]) and all(p in node for p in preds.get(t,[])): node.add(t); wl.append(t)
        cs=[(s.C[k].a[0],sx(s.C[k].a[2].a[0],32)) for k in node]; vals=sorted({v for _,v in cs}); eq={v for o,v in cs if o in('==','!=')}
        pair=any(v in eq for o,v in cs if o not in('==','!='))
        hi={v for o,v in cs if o in('<=','>')}; lo={v for o,v in cs if o in('>=','<')}; rg={v for a in lo for b in hi if 0<b-a<8 and not any(a<z<b for z in vals) and len(eq)>=2 for v in(a,b)}
        if len(node)<2 or not(pair or rg or s.o['sw']==2 and len(eq)>1) or 'ret' in [t for k in node for t in T[k][3:]] and False: return
        OP={'==':lambda a,b:a==b,'!=':lambda a,b:a!=b,'<':lambda a,b:a<b,'>':lambda a,b:a>b,'<=':lambda a,b:a<=b,'>=':lambda a,b:a>=b}
        def go(v):
            k=h
            for _ in range(200):
                q=s.C[k]; a,b=v,sx(q.a[2].a[0],32)
                if q.a[3]=='u': a&=MASK; b&=MASK
                t=T[k][3 if OP[q.a[0]](a,b) else 4]
                if t not in node:
                    while t!='ret' and T[t][0]=='goto' and not s.S[t] and all(p in node or p in tramp for p in preds.get(t,[])): tramp.add(t); t=T[t][1]
                    if t!='ret' and T[t]==('ret',) and not s.S[t]:   # several copies of the same empty ending are one target
                        for c2 in ends:
                            if c2==t: break
                            if (s.RV[c2] is None)==(s.RV[t] is None) and (s.RV[t] is None or s.same(s.RV[c2],s.RV[t])) and all(p in node or p in tramp for p in preds.get(t,[])): tramp.add(t); return c2
                        else: ends.append(t)
                    return t
                k=t
        tramp=set(); ends=[]; d=go(vals[-1]+1000000); d2=go(vals[0]-1000000)
        if d!=d2: d2=d
        cases={}; dl=[]
        for v in sorted(set(vals)|{w+1 for w in vals}|{w-1 for w in vals}):
            pass
        for a,b in zip(vals,vals[1:]+[None]):
            t=go(a)
            if t!=d: cases.setdefault(t,[]).append(a)
            elif a in eq or a in rg: dl.append(a)
            if b is not None and b>a+1:
                t=go(a+1)
                if t!=d:
                    if b-a>64: return
                    cases.setdefault(t,[]).extend(range(a+1,b))
        uns=any(s.C[k].a[3]=='u' and s.C[k].a[0] not in('==','!=') for k in node)
        if go(vals[0]-1)!=d and x.t not in('unsigned char','unsigned short','unsigned long') and not uns: return
        if uns and s.ty(x) in('long','int','short','signed char'): x=N('cast','unsigned long',x,t='unsigned long')
        if go(vals[0]-1)!=d:
            if vals[0]>64: return  # never list a huge range of values
            cases.setdefault(go(vals[0]-1),[])[:0]=range(0,vals[0])
        if not cases or 'ret' in cases and (s.o['sw']==3 or len(cases)<2) or len(cases)==1 and len(next(iter(cases.values())))<2: return
        seen=[]
        for k in sorted(node,key=lambda q:s.B[q].term.a):
            v=(sx(s.C[k].a[2].a[0],32),'=' if s.C[k].a[0] in('==','!=') else 'i'); seen.append(v)
        ph=s.phantoms(cases,dl,seen,uns) if len(node)<60 else []
        if ph:
            s.nph=max(s.nph,len(ph)); z=s.o['ph']
            if z!=1 and (z-1 if z else 0)<len(ph): dl=sorted(dl+list(ph[z-1 if z else 0]))
        rk=next((k for k in node if 'ret' in T[k][3:]),None)
        if rk is not None and s.RV.get(h) is None: s.RV[h]=s.RV.get(rk)
        s.SWD=getattr(s,'SWD',{}); s.SWD[h]=dl; x=N('sgn',x,t='long') if any(s.C[k].a[3]=='s' and s.C[k].a[0] not in('==','!=') for k in node) and x.k!='sgn' else x; s.SW[h]=(x,cases,d); T[h]=('switch',)+tuple(q for q in cases if q!='ret')+((d,) if d!='ret' else ('ret',))
        more=True
        while more and s.o['sw']!=3:   # branches to the default that can never be taken
            more=[k for k in alive if k not in node and k not in tramp and T[k][0]=='goto' and not s.S[k] and preds.get(k) and all(q in node or q in tramp for q in preds[k])]; tramp|=set(more)
        for k in (node|tramp)-{h}: alive.remove(k)
    def seq(s,a,b,brk,cont,skiploop=False):
        """emit alive[a:b]; brk/cont are positions that break/continue jump to"""
        out=[]; n=a; L=s.alive
        P=lambda x:s.where[x]
        while n<b:
            k=L[n]
            # loop header: some later block in range branches back here
            back=[m for m in range(n,b) for x in (s.T[L[m]][3:] if s.T[L[m]][0]=='cond' else s.T[L[m]][1:]) if x!='ret' and P(x)==n]
            if back and not(skiploop and n==a):
                m=max(back); t=s.T[L[m]]
                if t[0]=='cond' and t[3]!='ret' and P(t[3])==n:
                    inner=s.seq(n,m,m+1,None,True) if m>n else []; tail=[('label',L[m])]+[x for x in s.S[L[m]]]
                    out.append(('dowhile',inner+tail,s.C[L[m]])); n=m+1; continue
                if t[0]=='goto': out.append(('forever',s.seq(n,m,m+1,n,True)+[('label',L[m])]+list(s.S[L[m]]) if m>n else list(s.S[L[m]]))); n=m+1; continue
                raise Unsup('loop shape')
            out.append(('label',k)); out+=s.S[k]; t=s.T[k]
            if t[0]=='ret':
                out.append(('return',s.RV[k])); n+=1; continue
            if t[0]=='switch':
                x,cases,d=s.SW[k]; far=[]
                def clone(q):   # code shared with another place: the compiler merged identical endings
                    if q=='ret': return [('return',s.RV[k])]
                    z=s.T[q]
                    if z[0]=='ret': return [('label',-q-1)]+list(s.S[q])+[('return',s.RV[q])]
                    if z[0]=='goto': return list(s.S[q])+[('jump',z[1])] if len(s.S[q])<6 else [('jump',q)]
                    return [('jump',q)]
                tp=sorted({P(q) for q in cases if q!='ret'}|({P(d)} if d!='ret' else set()))
                if (tp[0]!=n+1 or tp[-1]>b) and s.o['sw']!=3:
                    far=[q for q in list(cases)+[d] if q!='ret' and not n<P(q)<=b]; tp=[q for q in tp if n<q<=b]; far=list(dict.fromkeys(far))
                if not tp or tp[0]!=n+1 or tp[-1]>b: raise Unsup('switch layout')
                G={P(q) for m in range(n+1,tp[-1]) for q in (s.T[L[m]][3:] if s.T[L[m]][0]=='cond' else s.T[L[m]][1:]) if q!='ret' and P(q)>=tp[-1]}
                e=max(G) if G else tp[-1] if d!='ret' and P(d)==tp[-1] else b
                if d!='ret' and P(d)==tp[-1] and e==tp[-1]: tp=tp[:-1]; dd=None
                elif d=='ret' or d in far: dd='ret'
                else: dd=P(d)
                if e>b and s.o['sw']!=3: e=b
                if e>b: raise Unsup('switch exit')
                arms=[]
                for q,m in enumerate(tp):
                    end=tp[q+1] if q+1<len(tp) else e; body=s.seq(m,end,e,cont)
                    if end==e and body and body[-1]==('jump',L[e] if e<len(L) else None): body.pop()
                    fall=q+1<len(tp) and not(body and body[-1][0] in('break','return','jump','continue'))
                    arms.append(([v for c,vs in cases.items() if c!='ret' and P(c)==m for v in vs]+(s.SWD[k] if m==dd else []),m==dd,body))
                for q in far+['ret']*('ret' in cases):
                    if q!=d and q in cases: arms.insert(0,(list(cases[q]),False,clone(q)))
                if dd=='ret':
                    if arms and not(arms[-1][2] and arms[-1][2][-1][0] in('break','return','jump','continue')): arms[-1][2].append(('break',))
                    arms.append((s.SWD[k],True,clone(d)))
                elif dd is None and s.SWD[k]: arms.append((s.SWD[k],False,[('break',)]))
                out.append(('switch',x,arms)); n=e; continue
            if t[0]=='goto':
                x=P(t[1])
                if x==n+1 or (n+1==b and x==b): n+=1; continue
                if x==brk: out.append(('break',)); n+=1; continue
                if x==cont and cont is not None: out.append(('continue',)); n+=1; continue
                if n+1==b: out.append(('jump',t[1])); n+=1; continue
                out.append(('jump',t[1])); n+=1; continue
            c=s.C[k]; x=t[3]; f=t[4]
            if f=='ret':
                if x=='ret': out.append(('return',s.RV[k])); n+=1; continue
                out.append(('if',s.neg(c),[('return',s.RV[k])],[])); n+=1
                if P(x)!=n: out.append(('jump',x))
                continue
            if x=='ret':
                rest_ok=True
                out.append(('if',c,[('return',s.RV[k])],[])); n+=1
                if P(f)!=n: raise Unsup('layout')
                continue
            x=P(x)
            if s.o['er'] and x>n+1 and s.T[L[x]][0]=='ret' and not s.S[L[x]] and P(f)==n+1: out.append(('if',c,[('return',s.RV[L[x]])],[])); n+=1; continue
            if x==brk and x>=b: out.append(('if',c,[('break',)],[])); n+=1; continue
            if x<=n:
                out.append(('if',c,[('jump',L[x])],[])); n+=1; continue
            if x>b or not s.closed(n+1,x): out.append(('if',c,[('jump',L[x])],[])); n+=1; continue
            # if / if-else
            last=s.T[L[x-1]]; e=x; into=any(q!='ret' and P(q)==x for m in range(n+1,x) for q in (s.T[L[m]][3:] if s.T[L[m]][0]=='cond' else s.T[L[m]][1:]))
            if into: pass
            elif last[0]=='goto' and last[1] in s.where and x<P(last[1])<=b and s.closed(x,P(last[1])): e=P(last[1])
            elif last[0]=='ret' and x<b and s.T[L[b-1]][0]=='ret' and s.closed(x,b): e=b
            then=s.seq(n+1,x,brk,cont);
            if then and then[-1]==('jump',L[e] if e<len(L) else None): then.pop()
            if e>x:
                els=s.seq(x,e,brk,cont); bit=s.o['swap']>>s.nswap&1; s.nswap+=1
                if then and then[-1][0]=='return' or els and els[-1][0]=='return' and e==b and then and then[-1][0]=='return':
                    if bit: out.append(('if',c,els,[])); out+=then
                    else: out.append(('if',s.neg(c),then,[])); out+=els
                elif bit: out.append(('if',c,els,then))
                else: out.append(('if',s.neg(c),then,els))
                n=e
            else: out.append(('if',s.neg(c),then,[])); n=x
        return out
    def loops(s,b,end=False):
        """guarded do-while -> while; lp: 0 convert guarded loops, 1 leave as they are, 2 convert counted ones too"""
        r=[]; b=[x for x in b if not(x[0]=='label' and x[1] not in s.used())]
        for q9,x in enumerate(b):
            tail=end and all(y[0]=='label' for y in b[q9+1:])
            if x[0]=='if': x=('if',x[1],s.loops(x[2],tail),s.loops(x[3],tail))
            elif x[0]=='dowhile': x=('dowhile',s.loops(x[1]),x[2])
            elif x[0]=='forever': x=('forever',s.loops(x[1]))
            elif x[0]=='switch': x=('switch',x[1],[(v,df,s.loops(bd)) for v,df,bd in x[2]])
            if x[0]=='if' and s.sig.dtor and x[1].k in('rel','b','cast') and s.chrg(x[1]):
                if len(x[2])==1 and x[2][0][0]=='do' and x[2][0][1].k=='call' and x[2][0][1].a[1].name=='EXFree' and not x[3]: s.opdel=True; continue
                raise Unsup('destructor flags')
            if x[0]=='if' and len(x[2])==1 and x[2][0][0]=='do' and not x[3] and x[1].k=='rel' and x[1].a[0]=='!=' and s.const(x[1].a[2])==0:
                c=x[2][0][1]; p=x[1].a[1]
                if c.k=='vcall' and len(c.a[3])==1 and s.const(c.a[3][0])==3 and s.same(c.a[2],p):
                    c.a[0].virt[c.a[1]]=['~',[],'void']; r.append(('delete',p,c.a[0].name+' *')); continue
                if c.k=='dtor' and s.const(c.a[2])==3 and s.same(c.a[1].a[1] if c.a[1].k=='cast' and c.a[1].t!=p.t else c.a[1],p):
                    r.append(('delete',c.a[1])); s.opdel=True; continue
            after=None
            if s.o['lp']!=1 and x[0]=='dowhile' and r and tail:
                h=len(r)-1
                while h>=0 and r[h][0]=='set': h-=1
                if h>=0 and r[h][0]=='if' and not r[h][3] and len(r[h][2])==1 and r[h][2][0][0]=='return' and s.guard(s.neg(r[h][1]),x[2]):
                    s.nlr=1
                    if not s.o['lr']:
                        after=r[h][2][0]; x=('if',s.neg(r[h][1]),r[h+1:]+[x],[]); del r[h:]
            if s.o['lp']!=1:
                if x[0]=='if' and not x[3] and x[2] and x[2][-1][0]=='dowhile' and all(y[0]=='set' for y in x[2][:-1]) and s.guard(x[1],x[2][-1][2]):
                    pre=x[2][:-1]; c=x[2][-1][2]
                    if c.k=='rel' and c.a[1].k=='post' and c.a[1].a[1].k=='var':
                        d=1 if c.a[1].a[0]=='--' else -1; v=c.a[1].a[1].a[0]; g=x[1].a[1] if x[1].k=='rel' else None
                        for y,z in enumerate(pre):
                            e=z[2]
                            if z[1] is v and e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is not None and sx(s.const(e.a[2]),32)==-d and g is not None and s.same(s.bare(e.a[1]),s.bare(g)): pre[y]=('set',v,e.a[1])
                        for y in range(len(r)-1,max(-1,len(r)-9),-1):
                            z=r[y]
                            if z[0] not in('set','=','do','nop'): break
                            if z[0]=='set' and z[1] is v:
                                e=z[2]
                                if e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is not None and sx(s.const(e.a[2]),32)==-d and g is not None and s.same(s.bare(e.a[1]),s.bare(g)): r[y]=('set',v,e.a[1]); s.keep.append(r[y]); s.vaddr[id(r[y])]=s.vaddr.get(id(z),0)
                                break
                    r+=pre; r.append(('while',c,x[2][-1][1]))
                    if after is not None and after[1] is not None: r.append(after)
                    continue
                if x[0]=='dowhile' and r:
                    if r[-1][0]=='if' and not r[-1][3] and len(r[-1][2])==1 and r[-1][2][0][0] in('return','jump') and s.guard(s.neg(r[-1][1]),x[2]) and r[-1][2][0][0]=='return': r[-1]=('while',x[2],x[1]); continue
                    if s.o['lp']==2: x=('while',x[2],x[1])
            r.append(x)
        return r
    # ---- loops: undo strength reduction, loop reversal and the hoisting of invariant loads
    def reroll(s,b):
        s.rrall=b
        return s.clamps(s.rr(b,True))
    def rr(s,b,last):
        r=[]
        for q,x in enumerate(b):
            end=last and all(y[0]=='label' or y[0]=='return' and y[1] is None for y in b[q+1:]); o=x
            if x[0]=='if': x=('if',x[1],s.rr(x[2],end),s.rr(x[3],end))
            elif x[0] in('dowhile','forever','block'): x=(x[0],s.rr(x[1],False))+x[2:]
            elif x[0]=='while': x=('while',x[1],s.rr(x[2],False))
            elif x[0]=='switch': x=('switch',x[1],[(v,df,s.rr(bd,False)) for v,df,bd in x[2]])
            if x[0] in('while','dowhile'): r=s.rr1(r,x,o,end)
            else: r.append(x)
        return r
    def rr1(s,r,x,orig,end):
        keep=r+[x]; w=x[0]=='while'; cond,L=(x[1],list(x[2])) if w else (x[2],list(x[1])); isv=lambda n:n.k=='var'
        W=lambda n:s.walk(n); sets={}
        def scan(l):
            for y in l:
                if y[0]=='set': sets[y[1]]=sets.get(y[1],0)+1
                for z in y[1:]:
                    if isinstance(z,list):
                        if y[0]=='switch':
                            for v,df,bd in z: scan(bd)
                        else: scan(z)
        scan(L)
        for n in W(cond):
            if n.k in('u','post') and n.a[0] in('--','++') and isv(n.a[1]): sets[n.a[1].a[0]]=sets.get(n.a[1].a[0],0)+1
        def flat(l):   # statements as plain lists of expressions
            for y in l:
                for z in y[1:]:
                    if isinstance(z,N): yield z
                    elif isinstance(z,list):
                        if y[0]=='switch':
                            for v,df,bd in z: yield from flat(bd)
                        else: yield from flat(z)
        rd=lambda l,v:sum(1 for e in flat(l) for n in W(e) if isv(n) and n.a[0] is v)
        if not s.o['ho']:
            cp={y[1]:s.bare(y[2]).a[0] for y in L if y[0]=='set' and sets[y[1]]==1 and isv(s.bare(y[2]))}
            for q,y in enumerate(L):
                if y[0]!='set' or sets[y[1]]!=1: continue
                e=s.bare(y[2]); b9=s.bare(e.a[1]) if e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is not None else s.bare(e.a[0]) if e.k=='padd' else None
                if b9 is None or not isv(b9) or cp.get(b9.a[0]) is not y[1] or not any(z[0]=='set' and z[1] is b9.a[0] for z in L[:q]): continue
                k=sx(s.const(e.a[2]),32) if e.k=='b' else e.a[1]; u=y[1]; s.nho=1
                L[q]=('set',u,N('padd',N('var',u,t=u.t),k,t='char *') if isptr(u.t) or isptr(b9.a[0].t) else N('b','+',N('var',u,t=u.t),N('c',k&MASK)))
                if isptr(b9.a[0].t) and not isptr(u.t) and u.t in('unsigned long','long'): u.t=b9.a[0].t
        inc={}
        for q,y in enumerate(L):
            if y[0]!='set' or sets[y[1]]!=1: continue
            e=y[2]; k=None
            if e.k=='b' and e.a[0]=='+' and isv(e.a[1]) and e.a[1].a[0] is y[1] and s.const(e.a[2]) is not None: k=sx(s.const(e.a[2]),32)
            elif e.k=='padd' and isv(e.a[0]) and e.a[0].a[0] is y[1]: k=e.a[1]
            if k: inc[y[1]]=(q,k)
        # starting values: the run of assignments just before the loop
        init={}; j=len(r)
        same0={}; over=False; vv=lambda y:y[0]=='do' and y[1].k=='vop' and y[1].t=='void'
        while j and (r[j-1][0] in('set','=') or r[j-1][0]=='label' or vv(r[j-1])):
            j-=1; y=r[j]; over|=vv(y)
            if y[0]=='set' and y[1] not in init and not(over and any(n.k not in('c','fc','var','padd','b','cast','gaddr','lea') for n in W(y[2]))): init[y[1]]=(j,y[2])
        for v,(q0,e) in list(init.items()):   # v = u where u walks as well: both start at the same place
            e=s.bare(e)
            if v in inc and isv(e) and e.a[0] in inc and e.a[0] in init and init[e.a[0]][0]<q0 and init[e.a[0]][1].k in('m','g','raw','var','lea','padd','gaddr') and rd(r[init[e.a[0]][0]+1:q0],e.a[0])==0: init[v]=(q0,init[e.a[0]][1]); xt0=e.a[0]; same0.setdefault(xt0,[]).append(q0)
        def still(v,q,e):   # is e unchanged from statement q to the end of the loop?
            for n in W(e):
                if isv(n) and (n.a[0] in sets or any(z[0]=='set' and z[1] is n.a[0] for z in r[q+1:])): return False
            return True
        i=None; rev=None; gv=None; c=cond; xtra={}; sym=False
        if c.k!='rel': return keep
        if not s.o['rl']&32 and c.a[3]=='s' and c.a[0] in('<=','<','!='):   # compared with the address where the walk ends: a loop with a counter
            pv=s.bare(c.a[1]); ev=s.bare(c.a[2])
            def root(e,lim):
                e=s.bare(e); o=0
                while True:
                    if e.k=='padd': o+=e.a[1]; e=s.bare(e.a[0])
                    elif e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is not None: o+=sx(s.const(e.a[2]),32); e=s.bare(e.a[1])
                    elif e.k=='var' and e.a[0] in init and init[e.a[0]][0]<lim: lim,e=init[e.a[0]]; e=s.bare(e)
                    elif e.k=='gaddr': return ('g',),e.a[0]+(e.a[1] if len(e.a)>1 else 0)+o
                    else: return (e.k,id(e.a[0]) if e.k in('var','lea','g') else id(e)),o
            if isv(pv) and pv.a[0] in inc and pv.a[0] in init and inc[pv.a[0]][1]>0 and sets.get(pv.a[0])==1 and (ev.k!='var' or ev.a[0] in init and ev.a[0] not in sets):
                P=pv.a[0]; K=inc[P][1]; A=root(init[P][1],init[P][0]); B=root(ev,len(r)); T=B[1]-A[1]
                if A[0]==B[0] and T>0 and (T%K==0 or c.a[0]=='<'):
                    n=T//K+1 if c.a[0]=='<=' else -(-T//K); i=s.newvar('r'); i.t='long'; s.nrl=1; r=list(r)
                    if ev.k=='var':
                        q0=init[ev.a[0]][0]; xtra[P]=rd([('do',init[ev.a[0]][1])],P)
                        if rd(s.rrall,ev.a[0])==1: r[q0]=('nop',)
                    r.append(('set',i,N('c',0))); L.append(('set',i,N('b','+',N('var',i,t='long'),N('c',1)))); sets[i]=1; inc[i]=(len(L)-1,1); init[i]=(len(r)-1,N('c',0))
                    cond=c=N('rel','<',N('var',i,t='long'),N('c',n),'s'); z=c.a[1]; w=True
        z=c.a[1]
        if z.k=='u' and z.a[0]=='--' and isv(z.a[1]) and s.const(c.a[2])==0 and c.a[0]=='!=': rev=z.a[1].a[0]
        elif isv(z) and c.a[0] in('!=','>') and s.const(c.a[2])==0 and inc.get(z.a[0],(0,0))[1]==-1: rev=z.a[0]
        if rev is not None:
            if rev not in init or rd(L,rev)-(rev in inc) or any(y[0]=='continue' for y in L): return keep
            q0,n0=init[rev]; g=None
            if not still(rev,q0,n0) or rd([orig],rev)+0!=rd(s.rrall,rev): return keep
            if s.const(n0) is None and not w:
                y=r[j-1] if j else None
                if y is not None and end and y[0]=='if' and not y[3] and len(y[2])==1 and y[2][0][0]=='return' and (y[2][0][1] is None or y[2][0][1].k=='var') and y[1].k=='rel' and y[1].a[0] in('<=','==') and s.const(y[1].a[2])==0: g=j-1
            i=s.newvar('r'); i.t='long'; ki=1; c0=0; s.nrl=1
            if rev in inc: L[inc[rev][0]]=('nop',)
            L.append(('set',i,N('b','+',N('var',i,t='long'),N('c',1))))
            sg='u' if rev.t=='unsigned long' and s.const(n0) is None and z.k=='u' else 's'
            cond=N('rel','<',N('var',i,t='long'),n0,'s'); r=list(r); r[q0]=('set',i,N('c',0))
            if s.const(n0) is not None or g is not None: w=True
            if g is not None: gv=r[g][2][0][1]; r[g]=('nop',)
            ks=[k for v,(q,k) in inc.items() if v is not rev and v in init and isptr(v.t)]
            if ks and all(k<0 for k in ks) and s.const(n0) is not None and s.const(n0)>1 and not s.o['dl']:
                s.ndl=1; n1=s.const(n0)-1; L[-1]=('set',i,N('b','+',N('var',i,t='long'),N('c',-1&MASK))); r[q0]=('set',i,N('c',n1)); cond=N('rel','>=',N('var',i,t='long'),N('c',0),'s'); ki=-1
                for v,(q,k) in inc.items():
                    if v is not rev and v in init and isptr(v.t): q1,e=init[v]; init[v]=(q1,N('padd',e if isptr(s.ty(e)) else N('cast','char *',e,t='char *'),n1*k,t='char *')); r[q1]=('set',v,init[v][1]) if r[q1][0]=='set' else r[q1]; s.keep.append(r[q1])
        else:
            if isv(z) and z.a[0] in inc and z.a[0] in init and s.const(init[z.a[0]][1]) is not None and c.a[0] in('<','<=','!=') and inc[z.a[0]][1]>0: i=z.a[0]
            else: i=next((v for v in inc if v in init and s.const(init[v][1])==0 and not isptr(v.t) and inc[v][1]==1),None)
            if i is None:   # the counter starts at a variable value
                if s.o['si']: return keep
                if isv(z) and z.a[0] in inc and z.a[0] in init: i=z.a[0]; ki=inc[i][1]
                elif z.k=='post' and isv(z.a[1]) and sets.get(z.a[1].a[0])==1 and z.a[1].a[0] in init: i=z.a[1].a[0]; ki=-1 if z.a[0]=='--' else 1
                else: return keep
                sym=True; c0=0; r=list(r)
            else: ki=inc[i][1]; c0=sx(s.const(init[i][1]),32); r=list(r)
            if not w and isv(z) and z.a[0] is i and s.const(c.a[2]) is not None: w=True
        gone=set()
        for v,(q,k) in list(inc.items()):
            if v is i or v is rev or v not in init or k%ki: continue
            q0,e=init[v]
            if sym:   # v = base + i*m at the start?
                ln=s.linear(e,i)
                if ln is None or ln[0]*ki!=k or q0<init[i][0] or any(y[0]=='set' and y[1] is i for y in r[q0:]): continue
                e=N('c',0) if ln[1] is None else ln[1]; s.nsi=1
            if c0 and (isptr(v.t) or s.const(e) is None): continue
            if not still(v,q0,e) or rd(L[q+1:],v) or rd([('do',cond)],v) or rd([orig],v)+xtra.get(v,0)+len(same0.get(v,()))!=rd(s.rrall,v): continue
            if any(rd([y],v) for q9,y in enumerate(r) if q9>q0 and q9 not in same0.get(v,())): continue
            m=k//ki; I=N('var',i,t=i.t)
            if not s.o['rl']&8 and m>0 and s.const(e) is None and not c0:
                cnt=(s.const(n0) if rev is not None else s.const(c.a[2])+(c.a[0]=='<=') if isv(z) and z.a[0] is i and s.const(c.a[2]) is not None else None) or 1
                f=s.rrelem(v,e,I,m,list(flat(L)),max(1,min(cnt,100000)))
                if f is not None: L[q]=('nop',); L=[f(y) for y in L]; r[q0]=('nop',); gone.add(v); s.nrl=1; continue
            T=N('b','*',I,N('c',m)) if m!=1 else I
            if s.const(e) is not None: K=sx(s.const(e),32)-c0*m; new=N('b','+',T,N('c',K)) if K else T
            elif v.t.startswith('S_') and isptr(v.t) and m>=4:
                st=s.st(pointee(v.t)); hi=max([o+f.n for o,f in st.f.items()] or [0])
                if hi>m or st.vptr is not None or st.virt: new=N('cast',v.t,N('b','+',N('cast','char *',e,t='char *'),T,t='char *'),t=v.t)
                else: st.size=m; new=N('at',e,I,pointee(v.t),t=v.t)
            elif isptr(v.t): new=N('cast',v.t,N('b','+',N('cast','char *',e,t='char *'),T,t='char *'),t=v.t)
            else: new=N('b','+',N('cast','long',e) if isptr(s.ty(e)) else e,T,t=v.t)
            L[q]=('nop',); L=s.put(L,v,new); r[q0]=('nop',); gone.add(v); s.nrl=1
            if not s.o['rl']&16: L=[s.rridx(y,i,m) for y in L]
        if not sym and not c0 and not s.o['rl']&128:   # a pointer parameter that walks along with the counter
            for v,(q,k) in list(inc.items()):
                if v in gone or v in init or not v.arg or not isptr(v.t) or k<=0 or k%ki or ki<0: continue
                if any(y[0]=='set' and y[1] is v and not(y[2].k in('b','padd') and s.reads_of(y[2],v)) for y in s.allst(s.rrall)) or rd([orig],v)!=rd(s.rrall,v) or rd([y for q2,y in enumerate(L) if q2>q],v) or rd([('do',cond)],v): continue
                f=s.rrelem(v,N('var',v,t=v.t),N('var',i,t=i.t),k//ki,list(flat([y for y in L if y is not L[q]])),1); s.nrl=1
                if f is None: continue
                L[q]=('nop',); L=[f(y) for y in L]; gone.add(v)
        for v,(q,k) in list(inc.items()):
            if v in gone or v is i or v is rev or v not in init or not isptr(v.t) or s.o['rl']&64: continue
            q0,e=init[v]
            for u,(qu,ku) in inc.items():
                if u in gone or u is v or isptr(u.t) or isfloat(u.t) or u not in init or k%ku or k//ku not in(1,2,4,8,12,16,20,24,32): continue
                m=k//ku; e0=s.bare(init[u][1]); T=s.terms(e)
                if T is None or s.const(e0) is not None and not any(c is not None and c.k=='var' and c.a[0] is u for _,c in T): continue
                n=sum(c for c,x in T if x is not None and (x.k=='var' and x.a[0] is u or s.same(x,e0))); rest=[x for c,x in T if not(x.k=='var' and x.a[0] is u or s.same(x,e0)) and c==1]
                if n!=m or len(rest)!=1 or len(rest)!=len([1 for c,x in T if not(x.k=='var' and x.a[0] is u or s.same(x,e0))]) or not isptr(rest[0].t): continue
                b=rest[0]
                if not still(v,q0,b) or rd([y for q2,y in enumerate(L) if q2>min(q,qu) and q2!=q],v) or rd([('do',cond)],v) or rd([orig],v)!=rd(s.rrall,v) or any(rd([y],v) for y in r[q0+1:] if y[0]!='nop'): continue
                f=s.rrelem(v,b,N('var',u,t=u.t),m,list(flat(L)),1)
                if f is None: continue
                L[q]=('nop',); L=[f(y) for y in L]; r[q0]=('nop',); gone.add(v); s.nrl=1; break
        # the counter's own step goes last when new reads of it follow
        q=max((q for q,y in enumerate(L) if y[0]=='set' and y[1] is i),default=None)
        if q is not None and rd(L[q+1:],i): L=L[:q]+L[q+1:]+[L[q]]
        # invariant loads go back into the loop
        def stay(l):   # without the parts that leave the loop for good
            r9=[]
            for y in l:
                if y[0]=='if': y=('if',y[1],[] if y[2] and y[2][-1][0]=='return' else stay(y[2]),[] if y[3] and y[3][-1][0]=='return' else stay(y[3]))
                r9.append(y)
            return r9
        L9=stay(L); body=list(flat(L9)); busy=any(n.k in('call','vcall','ctor','dtor') for e in body for n in W(e))
        def stores(l): return any(y[0]=='=' or any(stores(z) if y[0]!='switch' else any(stores(bd) for _,_,bd in z) for z in y[1:] if isinstance(z,list)) for y in l)
        plainok=not s.o['rl']&1 and not busy and (s.o['rl']&4 or not stores(L9)); hv=set()
        if s.preh:
            for w9,v9 in s.wv.items():
                if len(s.web[w9])==1 and s.defs[s.web[w9][0]][0] is not None and s.defs[s.web[w9][0]][0].a in s.preh: hv.add(v9)
            hv={v9 for v9 in hv if sum(1 for x in s.wv.values() if x is v9)==1}
        if plainok or hv:
            for q in range(len(r)-1,j-1,-1):
                y=r[q]
                if y[0]!='set' or y[1] is i or y[1] in sets: continue
                if not s.o['ho'] and y[1] in hv and y[2].k in('m','g','raw','rawx','idx','b','cast','padd','at','lea','obj','sub') and not isfloat(y[1].t): s.nho=1
                elif not plainok or y[2].k not in('m','g','raw','rawx','idx'):
                    if y[1] in hv: s.nho=1
                    continue
                v=y[1]; inside=rd(L,v)+rd([('do',cond)],v)
                if not inside or any(rd([z],v) for z in r[q+1:]) or not still(v,q,y[2]): continue
                if rd(s.rrall,v)!=rd([orig],v)+sum(rd([('do',e)],v) for g0,(q1,e) in init.items() if g0 in gone or g0 is rev)+s.gd(r[:j],v): continue
                if any(rd([z],v) for z in r[:q]): continue
                e9=y[2] if y[2].k in('m','g','raw','rawx','idx') or s.ty(y[2])==v.t or not isptr(v.t) else N('cast',v.t,y[2],t=v.t)
                L=s.put(L,v,e9); cond=s.put(cond,v,e9); r[q]=('nop',); s.nrl=1
        r=[y for y in r if y[0]!='nop']; L=[y for y in L if y[0]!='nop']
        r.append(('while',cond,L) if w else ('dowhile',L,cond))
        if rev is not None and gv is not None: r.append(('return',gv))
        return r
    def marray(s,O,K,et,m,cnt=1):
        """object O holds an array of m-byte elements of type et at offset K"""
        if O.k=='var' and O.a[0].arg and O.a[0].t in('long','unsigned long','int','unsigned int') and not s.o['hs']: nm='S_h_%s'%O.a[0].name; own=s.st(nm); O=N('cast',nm+' *',O,t=nm+' *')
        else: own=s.stof(O) if O.k!='cast' else None
        def fits(own):
            if own is None or own.vptr is not None and K<own.vptr+4 and K+m>own.vptr or K<0: return False
            f=own.f.get(K)
            if f is not None and getattr(f,'arr',0) and f.t==et: return True
            return not any(o<K+m*cnt and K<o+f.n for o,f in own.f.items()) and getattr(own,'size',1<<30)>=K+m*cnt
        if not fits(own):
            own=s.st('S_w%d_%X'%(len(s.structs),K)); O=N('cast',own.name+' *',O,t=own.name+' *')
            if not fits(own): return None
        f=own.f.get(K) or Field(own,K,et,m*cnt); f.arr=max(cnt,getattr(f,'arr',0)); f.n=m*f.arr; f.member=True; own.f[K]=f; return N('m',f,O,t=et+' *')
    def rrelem(s,v,e,I,m,X,cnt):
        """pointer v walks an array that starts at e in steps of m bytes: a function that rewrites its uses as elements of that array"""
        isv=lambda n:n.k=='var' and n.a[0] is v; acc={}; plain=0
        def look(n):
            nonlocal plain
            if isinstance(n,(list,tuple)):
                for q in n: look(q)
            elif isinstance(n,N):
                if n.k=='m' and isv(n.a[1]): f=n.a[0]; acc.setdefault(f.off,set()).add((f.t,f.n))
                elif n.k=='raw' and isv(s.bare(n.a[0])): acc.setdefault(n.a[1],set()).add((n.a[2],sizeof(n.a[2])))
                elif isv(n): plain+=1
                else: look(n.a)
        look(X)
        if any(len(q)>1 for q in acc.values()): return None
        if isptr(v.t) and v.t.startswith('S_') and (s.st(pointee(v.t)).vptr is not None or s.st(pointee(v.t)).virt): return None
        if isptr(v.t) and not v.t.startswith('S_') and pointee(v.t) not in PRIMS: return None
        acc={o:next(iter(q)) for o,q in acc.items()}; this=e.k=='var' and e.a[0].name=='this'
        lo=min(list(acc)+[0]*bool(plain or not this),default=0); K=(e.a[1] if e.k=='padd' else 0)+lo; O=e.a[0] if e.k=='padd' else e if this else None
        if lo<0 and O is None or lo>0 and plain: return None
        L=sorted((o-lo,t,n) for o,(t,n) in acc.items()); hi=max([o+n for o,t,n in L] or [0])
        if hi>m or any(a[0]+a[2]>b[0] for a,b in zip(L,L[1:])) or any(o%n for o,t,n in L): return None
        prim=len(L)==1 and L[0][0]==0 and L[0][2]==m or not L and m in(1,2,4)
        if prim: et=L[0][1] if L else {1:'unsigned char',2:'unsigned short',4:'unsigned long'}[m]
        else:
            if m%4 and any(n==4 for o,t,n in L): return None
            et='S_a%s'%v.name[1:]; st=s.st(et); st.size=m
            for o,t,n in L: st.f[o]=Field(st,o,t,n)
        base=e
        if O is not None:
            own=s.stof(O) if O.k!='cast' else None
            def fits(own):
                if own is None or own.vptr is not None and K<own.vptr+4 and K+m>own.vptr or K<0: return False
                f=own.f.get(K)
                if f is not None and getattr(f,'arr',0) and f.t==et: return True
                return not any(o<K+m*cnt and K<o+f.n for o,f in own.f.items()) and getattr(own,'size',1<<30)>=K+m*cnt
            if not fits(own):
                own=s.st('S_w%s'%v.name[1:]); O=N('cast',own.name+' *',O,t=own.name+' *')
                if not fits(own): return None
            f=own.f.get(K) or Field(own,K,et,m*cnt); f.arr=max(cnt,getattr(f,'arr',0)); f.n=m*f.arr; f.member=True; own.f[K]=f; base=N('m',f,O,t=et+' *')
        at=N('at',base,I,et,t=et+' *')
        def cell(o):
            if prim: return N('idx',base,I,et,t=et)
            f=s.st(et).f[o]; return N('m',f,at,t=f.t)
        def sub(n):
            if isinstance(n,(list,tuple)): return type(n)(sub(q) for q in n)
            if not isinstance(n,N): return n
            if n.k=='m' and isv(n.a[1]): return cell(n.a[0].off-lo)
            if n.k=='raw' and isv(s.bare(n.a[0])): return cell(n.a[1]-lo)
            if isv(n): return N('cast',v.t,N('addr',cell(0),t=et+' *') if prim else at,t=v.t)
            return N(n.k,*[sub(q) for q in n.a],t=n.t)
        return sub
    def rridx(s,n,i,m):
        """*(T *)(base + i*K)  =>  base[i], or a field of element i when K is larger than T; base becomes a typed pointer"""
        if isinstance(n,(list,tuple)):
            if n and n[0]=='set' and isptr(n[1].t) and n[1].t.startswith('S_'):   # v = base + i*K
                x=s.rrscale(s.bare(n[2]),i,m); st=s.st(pointee(n[1].t))
                if x is not None and st.vptr is None and not st.virt and max([o+f.n for o,f in st.f.items()] or [0])<=m and getattr(st,'size',m) in(m,1<<30):
                    st.size=m; return ('set',n[1],N('at',s.rrop(s.rrbase(x,st.name),s.bare(n[2]),st.name),N('var',i,t=i.t),st.name,t=n[1].t))+n[3:]
            return type(n)(s.rridx(q,i,m) for q in n)
        if not isinstance(n,N): return n
        n=N(n.k,*[s.rridx(q,i,m) for q in n.a],t=n.t)
        e=N('b','+',n.a[0],n.a[1]) if n.k=='rawx' else s.bare(n.a[0]) if n.k=='raw' else None; x=s.rrscale(e,i,m) if e is not None else None
        if x is None: return n
        off=n.a[1] if n.k=='raw' else 0; t=n.a[2]; k=sizeof(t); I=N('var',i,t=i.t)
        if k==m and off==0: return N('idx',s.rrop(s.rrbase(x,t),e,t),I,t,t=n.t)
        if off<0 or off+k>m or m%4: return n
        key=(id(x.a[0]) if x.k in('m','g','var') else id(x),m); et=s.rri.get(key)
        if et is None:
            et=pointee(x.t) if x.k in('m','g') and isptr(x.t) and x.t.startswith('S_') and s.st(pointee(x.t)).vptr is None else 'S_i%d'%len(s.rri)
            s.rri[key]=et
        st=s.st(et); f=st.f.get(off)
        if f is None:
            if any(o<off+k and off<o+g.n for o,g in st.f.items()) or off%k: return n
            f=st.f[off]=Field(st,off,t,k)
        if f.n!=k or f.t!=t: return n
        st.size=m; return N('m',f,N('at',s.rrop(s.rrbase(x,et),e,et),I,et,t=et+' *'),t=n.t)
    def rrop(s,x,e,t):
        """base first in the original instruction: the element came from an inline operator[]"""
        a=s.bare(e.a[1])
        if s.o['rl']&32 or not(a is x or a.k==x.k and a.a[0] is x.a[0]): return x
        s.useat=True; return N('opx',x,t,t=t+' *')
    def rrscale(s,e,i,m):
        """the base when e is base + i*m"""
        if e.k!='b' or e.a[0]!='+': return None
        for x,y in((e.a[1],e.a[2]),(e.a[2],e.a[1])):
            y=s.bare(y); z=1
            if y.k=='b' and y.a[0]=='*' and s.const(y.a[2]): z=s.const(y.a[2]); y=y.a[1]
            if y.k=='var' and y.a[0] is i and z==m:
                x=s.bare(x); return None if x.k=='c' else x
        return None
    def rrbase(s,x,t):
        f=x.a[0] if x.k in('m','g') else None
        if f is not None and not getattr(f,'arr',0) and f.t in('unsigned long','long') and f.n==4: f.t=t+' *'; x.t=f.t
        return x
    def mapobj(s,m):
        """the EXMapOn object (local or by-value parameter) whose only field is read"""
        m=s.bare(m)
        if m.k!='m' or m.a[0].off!=0 or m.a[0].n!=2: return None
        b=s.bare(m.a[1])
        return b if b.k=='lea' and b.a[0].t=='EXMapOn' or b.k=='var' and b.a[0].arg and pointee(b.t)=='EXMapOn' and 'EXMapOn' in (s.sig.args or []) else None
    def mapon(s,body):
        """x = obj.m_0 of a two-byte class object: the object itself is what the register holds"""
        C={}
        for z in s.allst(body):
            if z[0]=='set': C.setdefault(z[1],[]).append(z)
        sub={v:s.bare(L[0][2]) for v,L in C.items() if len(L)==1 and not v.arg and s.mapobj(L[0][2]) is not None}
        if not sub: return body
        s.nmo=1
        if s.o['mo']: return body
        s.st('EXMapOn')
        for m in sub.values(): m.a[0].t='short'
        def rep(n):
            if isinstance(n,(list,tuple)): return type(n)(rep(q) for q in n)
            if not isinstance(n,N): return n
            if n.k=='temp' and n.a[0]=='EXMapOn' and len(n.a[1])==1 and s.bare(n.a[1][0]).k=='var' and s.bare(n.a[1][0]).a[0] in sub: return N('sobj',s.mapobj(sub[s.bare(n.a[1][0]).a[0]]),'EXMapOn',t='EXMapOn')
            if n.k=='var' and n.a[0] in sub: m=sub[n.a[0]]; return N('m',*m.a,t='short')
            return N(n.k,*[rep(q) for q in n.a],t=n.t)
        def f(l):
            r=[]
            for x in l:
                if x[0]=='set' and x[1] in sub: continue
                if x[0] in('if','while','switch'): y=(x[0],rep(x[1]))+tuple(x[2:])
                elif x[0]=='dowhile': y=x[:2]+(rep(x[2]),)+tuple(x[3:])
                elif x[0] in('forever','block','label','jump','break','continue'): y=x
                else: y=(x[0],)+tuple(rep(q) for q in x[1:]); s.keep.append(y); s.vaddr[id(y)]=s.vaddr.get(id(x),0)
                r.append(y)
            return r
        return s.xform(body,f)
    def flags(s,b):
        """v = 1; if ((x & m) == 0) v = 0;   =>   v = IsSet(x, m), an inline function that returns signed char (the game's boolean type)"""
        r=list(b); q=0
        while q<len(r):
            x=r[q]; q+=1
            if x[0]!='if' or x[3] or x[1].k!='rel': continue
            In=[y for y in x[2] if y[0]!='label']
            if len(In)!=1 or In[0][0]!='set' or s.const(In[0][2])!=0 or In[0][1].arg or isfloat(In[0][1].t): continue
            v=In[0][1]; p=q-2
            while p>=0 and r[p][0] in('set','=','do') and not(r[p][0]=='set' and r[p][1] is v) and not s.reads_of(r[p],v): p-=1
            if p<0 or r[p][0]!='set' or r[p][1] is not v or s.const(r[p][2])!=1 or s.reads_of(x[1],v): continue
            if q<len(r) and r[q][0]=='return' and s.reads_of(r[q],v) or q+1<len(r) and r[q][0]=='label' and r[q+1][0]=='return' and s.reads_of(r[q+1],v): continue
            o,a,c,sg=x[1].a; no={'==':'!=','!=':'==','<':'>=','>=':'<','>':'<=','<=':'>'}[o]
            if sg=='f' and o not in('==','!='): continue
            if s.const(c)==0 and a.k=='b' and a.a[0]=='&' and no in('!=','=='): nm,args,sig,ex=('IsSet' if no=='!=' else 'IsClear'),[a.a[1],a.a[2]],'unsigned long v, unsigned long f','(v & f) %s 0'%no
            else:
                t='float' if sg=='f' else 'unsigned long' if sg=='u' else 'long'; nm={'<':'Lt','>':'Gt','<=':'Le','>=':'Ge','==':'Eq','!=':'Ne'}[no]+{'float':'F','long':'','unsigned long':'U'}[t]; args,sig,ex=[a,c],'%s a, %s b'%(t,t),'a %s b'%no
                mo=s.mapobj(a) if s.const(c) is not None and not s.o['mo'] else None
                if mo is not None:
                    nm='Map'+nm; args=[N('val',N('sobj',mo,'EXMapOn',t='EXMapOn'),t='EXMapOn'),c]; s.nmo=1; s.vops[nm]='inline signed char %s(EXMapOn a, long b) { return a.m_0 %s b; }'%(nm,no); s.bare(a).a[0].t='short'; s.st('EXMapOn')
                elif s.o['fl']!=2: continue
            s.nfl+=1
            if nm not in s.vops: s.inlf[nm]='inline signed char %s(%s) { return %s; }'%(nm,sig,ex)
            e=N('inl',nm,args,t='signed char'); r[p]=('nop',); r[q-1]=('set',v,e)
            z=q
            while z<len(r) and r[z][0]=='label': z+=1
            if z<len(r) and r[z][0]=='set' and r[z][2].k=='var' and r[z][2].a[0] is v and s.total(v)==1: v2=r[z][1]; r[q-1]=('nop',); r[z]=('set',v2,e); v=v2; q=z+1
            z=q
            while z<len(r) and r[z][0]=='label': z+=1
            only=sum(1 for d in s.wv.values() if d is v)==1
            if only and not v.arg: v.t='signed char'
            if z<len(r) and r[z][0]=='if' and r[z][1].k=='rel' and s.const(r[z][1].a[2])==0 and r[z][1].a[0] in('==','!=') and r[z][1].a[1].k=='var' and r[z][1].a[1].a[0] is v:
                y=r[z]; zero=N('c',0,t='long'); iszero=y[1].a[0]=='=='
                A,B=(s.put(y[2],v,zero),y[3]) if iszero else (y[2],s.put(y[3],v,zero))
                body=[w for w in y[2] if w[0]!='label']
                if not iszero and not y[3] and body and body[-1][0] in('return','jump','break','continue'): r[z+1:]=[s.put(w,v,zero) for w in r[z+1:]]
                rest=s.reads_of([A,B],v)+s.reads_of(r[z+1:],v); c1=y[1]
                if not rest and only: c1=N('rel',c1.a[0],e,*c1.a[2:]); r=[('nop',) if w[0]=='set' and w[1] is v and w[2] is e else w for w in r]
                r[z]=('if',c1,A,B)
        return [y for y in r if y[0]!='nop']
    def hashes(s,b):
        """r = 0; if ((h & 0xFFFF0000) == K && (h & 0xFFFF) != 0) r = h;   =>   r = HashN(h), the inline test that a hash code has the right section"""
        r=list(b); q=0
        while q<len(r):
            x=r[q]; q+=1
            if x[0]!='if' or x[3] or x[1].k!='&&': continue
            In=[y for y in x[2] if y[0]!='label']
            if len(In)!=1 or In[0][0]!='set' or s.bare(In[0][2]).k!='var': continue
            v=In[0][1]; h=s.bare(In[0][2]).a[0]; c1,c2=x[1].a[0],x[1].a[1]
            if c1.k!='rel' or c2.k!='rel' or c1.a[0]!='==' or c2.a[0]!='!=' or s.const(c2.a[2])!=0 or s.const(c1.a[2]) is None: continue
            K=s.const(c1.a[2])&MASK; a=s.bare(c1.a[1]); lo=s.bare(c2.a[1]); hc=[h]
            if a.k!='b' or a.a[0]!='&' or s.const(a.a[2]) is None or s.const(a.a[2])&MASK!=0xFFFF0000 or K&0xFFFF or not K: continue
            if lo.k=='b' and lo.a[0]=='&' and s.const(lo.a[2])==0xFFFF: lo=s.bare(lo.a[1])
            a=s.bare(a.a[1]); p=q-2; cp=[]
            while p>=0 and (r[p][0] in('set','=','do','nop')) and not(r[p][0]=='set' and r[p][1] is v):
                if r[p][0]=='set' and (r[p][1] is h or s.bare(r[p][2]).k=='var' and s.bare(r[p][2]).a[0] is h): cp.append(p)
                p-=1
            if p<0 or r[p][0]!='set' or r[p][1] is not v or s.const(r[p][2])!=0: continue
            al={h}
            for z in cp+[z for z in range(max(0,p-3),p) if r[z][0]=='set']:   # h2 = h: the same value under two names
                e=s.bare(r[z][2])
                if e.k=='var' and (r[z][1] in al or e.a[0] in al): al|={r[z][1],e.a[0]}
            if not all(n.k=='var' and n.a[0] in al for n in(a,lo)): continue
            nm='Hash%02X'%(K>>24) if not K&0xFF0000 else 'Hash%04X'%(K>>16); s.nhq+=1
            s.inlf[nm]='inline unsigned long %s(unsigned long h) { if ((h & 0xFFFF0000) == 0x%08X && (h & 0xFFFF)) return h; return 0; }'%(nm,K)
            src=N('var',h,t=h.t)
            for z in range(q-2,-1,-1):   # the first name of the value
                if r[z][0]=='set' and r[z][1] is src.a[0] and s.bare(r[z][2]).k=='var' and s.bare(r[z][2]).a[0] in al: src=s.bare(r[z][2])
            e=N('inl',nm,[src],t='unsigned long'); r[p]=('nop',); r[q-1]=('set',v,e); s.hal=getattr(s,'hal',[])+[al]
            z=q
            while z<len(r) and r[z][0]=='label': z+=1
            only=sum(1 for d in s.wv.values() if d is v)==1
            if only and z<len(r) and s.total(v)==1:   # read once, in the next statement
                y=r[z]
                if y[0]=='if' and s.reads_of(y[1],v)==1: r[z]=('if',s.put(y[1],v,e),y[2],y[3]); r[q-1]=('nop',)
                elif y[0] in('do','=','return','set') and s.reads_of(y,v)==1: r[z]=y[:1]+tuple(s.put(w,v,e) if isinstance(w,N) else w for w in y[1:]); r[q-1]=('nop',)
        # the value itself, when it is only used by these tests
        for al in getattr(s,'hal',[]):
            for z,x in enumerate(r):
                if x[0]=='set' and x[1] in al and s.bare(x[2]).k=='var' and s.bare(x[2]).a[0] in al and not s.reads_of(r,x[1]): r[z]=('nop',)
            for z,x in enumerate(r):   # a copy read by these tests only
                if x[0]=='set' and x[1] in al and s.bare(x[2]).k=='var' and s.bare(x[2]).a[0] in al and s.reads_of(r,x[1])==sum(s.reads_of(w,x[1]) for w in s.walk(r) if w.k=='inl' and w.a[0].startswith('Hash')) and sum(len(s.web[k]) for k,d in s.wv.items() if d is x[1])==1:
                    r=r[:z]+[('nop',)]+s.put(r[z+1:],x[1],s.bare(x[2]))
            for z,x in enumerate(r):
                if x[0]=='set' and x[1] in al and s.bare(x[2]).k in('m','g') and s.o['hv']==0:
                    n=sum(1 for w in s.walk(r[z+1:]) if w.k=='inl' and w.a[0].startswith('Hash') and s.reads_of(w,x[1])); m=s.reads_of(r,x[1]); w=x[1]
                    if n and n==m and sum(len(s.web[k]) for k,d in s.wv.items() if d is w)==1:
                        nxt=[y for y in r[z+1:] if y[0]!='nop'][:3]
                        if not any(y[0]=='=' for y in nxt[:1]): r=[('nop',)]*0+r[:z]+[('nop',)]+s.put(r[z+1:],w,x[2]); s.nhv+=1
        return [y for y in r if y[0]!='nop']
    def maxs(s,b):
        """p = &x; if (y >= x) p = &y; ... *p   =>   Max(y, x), an inline function that takes and returns references"""
        r=list(b); q=0
        def place(e):   # address -> local variable or the object there
            e=s.bare(e)
            if e.k=='lea': return ('l',e.a[0])
            return ('p',e) if e.k in('padd','gaddr') or e.k=='var' and isptr(e.t) else None
        while q<len(r):
            x=r[q]; q+=1
            if x[0]!='if' or x[3] or x[1].k!='rel': continue
            In=[y for y in x[2] if y[0]!='label']
            if len(In)!=1 or In[0][0]!='set': continue
            v=In[0][1]; B=place(In[0][2]); p=q-2
            if B is None or s.total(v)!=1: continue
            while p>=0 and r[p][0] in('set','=','do','nop') and not(r[p][0]=='set' and r[p][1] is v) and not s.reads_of(r[p],v): p-=1
            if p<0 or r[p][0]!='set' or r[p][1] is not v: continue
            A=place(r[p][2]); z=q
            if A is None: continue
            use=next((w for y in r[z:z+3] for w in s.walk(y) if w.k=='m' and w.a[0].off==0 and s.bare(w.a[1]).k=='var' and s.bare(w.a[1]).a[0] is v),None); far=3; low=None
            if use is None and not s.o['mx']:
                for y in r[z:z+8]:
                    use=next((w for w in s.walk(y) if w.k=='m' and w.a[0].off==0 and s.bare(w.a[1]).k=='var' and s.bare(w.a[1]).a[0] is v),None)
                    if use is not None: far=8; s.nmx=1; break
                    use=next((w for w in s.walk(y) if w.k in('m','raw') and x[1].a[3] in('s','u') and w.t in('unsigned char','signed char','short','unsigned short') and s.reads_of(w,v)==1 and s.lowpart(w,v)),None)
                    if use is not None: far=8; low=use.t; s.nmx=1; break
                    if y[0] not in('set','=','nop'): break
            if use is None: continue
            t=use.t if low is None else 'unsigned long' if x[1].a[3]=='u' else 'long'; o,X,Y,sg=x[1].a; t='float' if sg=='f' and t!='double' else {'s':'long','u':'unsigned long'}[sg] if sg in('s','u') and t in('long','unsigned long') else t; dead=[]; bad=False; V=[]
            for w in(B,A):
                if w[0]=='l':
                    st=[k for k in range(max(0,p-8),q-1) if r[k][0]=='=' and r[k][1].k=='m' and s.bare(r[k][1].a[1]).k=='lea' and s.bare(r[k][1].a[1]).a[0] is w[1]]
                    rf=s.refs(s.whole2,w[1]) if not s.o['mx'] else 2
                    if len(st)!=1 or rf>2:   # a variable of its own, or filled further up
                        if s.o['mx']: bad=True; break
                        n9={'float':4,'double':8,'long':4,'unsigned long':4}.get(t)
                        if n9 is None: bad=True; break
                        out=[y for y in s.allst(s.whole2) if y[0]=='=' and y[1].k=='m' and s.bare(y[1].a[1]).k=='lea' and s.bare(y[1].a[1]).a[0] is w[1]] if rf==2 else []
                        if len(out)==1 and (s.const(out[0][2]) is not None or s.bare(out[0][2]).k=='var' and s.bare(out[0][2]).a[0].arg and sum(len(s.web[k1]) for k1,d in s.wv.items() if d is s.bare(out[0][2]).a[0])==1): s.mxdel.add(id(out[0])); s.keep.append(out[0]); V.append((out[0][2],out[0][2]))
                        else: V.append((N('var',w[1],t=w[1].t) if w[1].arg or w[1].t in PRIMS else s.mem(N('lea',w[1],t=w[1].t+' *'),0,t,n9),None))
                        s.nmx=1; continue
                    e=r[st[0]][2]; dead.append(st[0]); V.append((e,e))
                elif w[1].k=='gaddr' and any(s.bare(c).k=='g' and s.externs.get((w[1].a[0]+w[1].a[1])&MASK) is s.bare(c).a[0] for c in(X,Y)): V.append((next(s.bare(c) for c in(X,Y) if s.bare(c).k=='g' and s.externs.get((w[1].a[0]+w[1].a[1])&MASK) is s.bare(c).a[0]),None))
                else: V.append((s.mem(w[1],0,t,{'float':4,'double':8,'long':4,'unsigned long':4}.get(t,use.a[0].n)),None))
            if bad: continue
            def eq(c,w,pl):
                c=s.bare(c)
                if w[1] is not None: return s.same(c,s.bare(w[1]))
                if s.same(c,w[0]): return True
                return c.k=='var' and any(y[0]=='set' and y[1] is c.a[0] and s.same(s.bare(y[2]),w[0]) or y[0]=='=' and s.same(y[1],w[0]) and s.bare(y[2]).k=='var' and s.bare(y[2]).a[0] is c.a[0] for y in r[max(0,p-8):q-1])
            f=(eq(X,V[0],B),eq(Y,V[1],A)); g=(eq(X,V[1],A),eq(Y,V[0],B))
            if all(f) or any(f) and not any(g): pass
            elif all(g) or any(g) and not any(f): o={'<':'>','>':'<','<=':'>=','>=':'<='}.get(o,o)
            else: continue
            if o not in('<','>','<=','>='): continue
            if s.bare(In[0][2]).k=='padd' and s.bare(r[p][2]).k=='padd' and V[0][0].k!='m': continue
            nm={'>=':'Max','<=':'Min','>':'MaxGt','<':'MinLt'}[o]; args=[]; s.nhq+=1
            s.inlf[nm]='template <class T> inline const T &%s(const T &a, const T &b) { if (a %s b) return a; return b; }'%(nm,o)
            for e,_ in V:
                e0=s.bare(e)
                if e0.k=='var':   # computed only for this
                    k=[k for k in range(max(0,p-8),q-1) if r[k][0]=='set' and r[k][1] is e0.a[0]]
                    if len(k)==1 and sum(len(s.web[k1]) for k1,d in s.wv.items() if d is e0.a[0])==1 and s.reads_of(r,e0.a[0])==s.reads_of(x[1],e0.a[0])+1 and s.total(e0.a[0])<=2: e=r[k[0]][2]; dead.append(k[0])
                args.append(e)
            e=N('inl','%s<%s>'%(nm,t),args,t=t)
            if low is not None: e=N('cast',low,e,t=low)
            for w in args:
                if w.k=='c': w.t=t
                elif w.k in('m','g') and t in('long','unsigned long') and w.a[0].t in('long','unsigned long'): w.a[0].t=t; w.t=t
            for k in dead: r[k]=('nop',)
            r[p]=r[q-1]=('nop',)
            for k in range(q,min(q+far,len(r))):
                y=r[k]
                if any(w is use for w in s.walk(y)): r[k]=s.swapnode(y,use,e); break
            y=r[k]
            if y[0]=='set' and y[2] is e and s.total(y[1])==1 and k+1<len(r) and r[k+1][0]=='=' and s.bare(r[k+1][2]).k=='var' and s.bare(r[k+1][2]).a[0] is y[1]: r[k+1]=('=',r[k+1][1],e); r[k]=('nop',)
        return [y for y in r if y[0]!='nop']
    def lowpart(s,w,v):
        """does the access read the low bytes of the word the pointer v points to?"""
        n={'unsigned char':3,'signed char':3}.get(w.t,2)
        if w.k=='m': return w.a[0].off==n and s.bare(w.a[1]).k=='var'
        b=s.bare(w.a[0]); o=w.a[1] if len(w.a)>1 and isinstance(w.a[1],int) else 0
        while b.k=='padd': o+=b.a[1]; b=s.bare(b.a[0])
        return b.k=='var' and b.a[0] is v and o==n
    def lastif(s,body):
        """if (!p) return 0; ...; return e;   =>   if (p) { ...; return e; } return 0;"""
        k=max((q for q,x in enumerate(body) if x[0]=='if'),default=None)
        if k is None: return body
        x=body[k]; A=[y for y in x[2] if y[0]!='label']; S=body[k+1:]
        if x[3] or len(x[2])!=1 or len(A)!=1 or A[0][0]!='return' or A[0][1] is None or s.const(A[0][1]) is None or not S or S[-1][0]!='return' or S[-1][1] is None or s.const(S[-1][1]) is not None or any(y[0] in('label','jump') for y in s.allst(S)): return body
        au=any(i.op=='bclr' and any(j.op=='li' and j.d==['r3'] for j in s.I[max(0,q-4):q]) for q,i in enumerate(s.I)); s.nir=1
        if au==bool(s.o['ir']): return body
        return body[:k]+[('if',s.neg(x[1]),S,[]),A[0]]
    def twice(s,body):
        """p2 = p + 64; ... p2[i] ... p2[j]   =>   the address written out at each use (the compiler shared it itself)"""
        A=list(s.allst(body)); D={}
        for y in A:
            if y[0]=='set': D.setdefault(y[1],[]).append(y)
        fl=[list(z) for z in s.flat(body)]; todo={}
        for v,L in D.items():
            if len(L)!=1 or v in s.params: continue
            e=s.bare(L[0][2]); k=None
            if e.k=='padd' and e.a[1]>0: b,k=s.bare(e.a[0]),e.a[1]
            elif e.k=='b' and e.a[0]=='+' and s.const(e.a[2]) is not None: b,k=s.bare(e.a[1]),sx(s.const(e.a[2]),32)
            if k is None or not 0<k<0x8000: continue
            if not(b.k=='var' and (len(D.get(b.a[0],()))==1 or b.a[0] in s.params and b.a[0] not in D) or b.k=='this'): continue
            if s.reads_of(fl,v)<2: continue
            todo[v]=(b,k)
        if not todo: return body
        s.ndp=1; K=set()
        if s.o['dp']==1: return body
        if not s.o['dp']:   # the compiler copies its shared value: addi r9,r9,64; ...; mr r30,r9
            for q,i in enumerate(s.I):
                if i.op!='mr' or not i.d or not i.u: continue
                for z in reversed(s.I[max(0,q-8):q]):
                    if i.u[0] in z.d:
                        if z.op=='addi' and z.u and z.u[0] not in('r1','r13','r2'): K.add(z.x[0] if isinstance(z.x,(list,tuple)) else z.x)
                        break
            todo={v:e for v,e in todo.items() if e[1] in K}
            if not todo: return body
        for v,(b,k) in todo.items():
            e=N('padd',b if isptr(b.t) else N('cast','char *',b,t='char *'),k,t='char *')
            for y in A:
                for n in list(s.walk([y])):   # an element of an array there
                    if n.k in('rawx','idx') and s.bare(n.a[0]).k=='var' and s.bare(n.a[0]).a[0] is v:
                        t9=n.t; i9=n.a[1]
                        if n.k=='rawx':
                            m9=sizeof(t9)
                            if i9.k=='b' and i9.a[0]=='<<' and s.const(i9.a[2]) is not None and 1<<s.const(i9.a[2])==m9: i9=i9.a[1]
                            elif m9!=1: continue
                        s.useat=True; n.k='idx'; n.a=(N('opx',N('cast',t9+' *',e,t=t9+' *'),t9,t=t9+' *'),i9)+((t9,) if len(n.a)>2 else ())
            e2=e if v.t=='char *' else N('cast',v.t,e,t=v.t)
            body=s.xform(body,lambda l:[('nop',) if y[0]=='set' and y[1] is v else y for y in l])
            body=s.put(body,v,e2)
        return s.xform(body,lambda l:[y for y in l if y[0]!='nop'])
    def players(s,l):
        """r = 0; if (gpGameWnd) r = gpGameWnd->m_41F;   =>   r = Player()"""
        r=list(l)
        def wnd(e):
            e=s.bare(e)
            for _ in range(4):
                if e.k!='var': break
                D=[y for y in s.allst(s.whole2) if y[0]=='set' and y[1] is e.a[0]]
                if len(D)!=1: return False
                e=s.bare(D[0][2])
            return e.k=='g' and e.a[0].name=='gpGameWnd'
        for q,x in enumerate(r):
            if x[0]!='if' or x[1].k!='rel' or x[1].a[0]!='!=' or s.const(x[1].a[2])!=0 or not wnd(x[1].a[1]): continue
            A=[y for y in x[2] if y[0]!='label']; E=[y for y in x[3] if y[0]!='label']
            if len(A)!=1 or len(x[2])!=1 or A[0][0]!='set' or len(E)>1 or len(x[3])!=len(E): continue
            v=A[0][1]; e=s.bare(A[0][2])
            if e.k!='m' or e.a[0].off!=0x41F or not wnd(e.a[1]): continue
            if E:
                if E[0][0]!='set' or E[0][1] is not v or s.const(E[0][2])!=0: continue
                p=None
            else:
                p=q-1
                while p>=0 and not(r[p][0]=='set' and r[p][1] is v) and r[p][0] in('set','=','do','nop') and not s.reads_of(r[p],v): p-=1
                if p<0 or r[p][0]!='set' or r[p][1] is not v or s.const(r[p][2])!=0: continue
            s.npl=1
            if s.o['pl']==1: continue
            s.vops['Player']='struct S_wnd {\n    char pad_0[0x41F];\n    unsigned char m_41F;\n};\ninline unsigned char Player(void) { unsigned char r = 0; if (gpGameWnd) r = ((S_wnd *)gpGameWnd)->m_41F; return r; }'
            if p is not None: r[p]=('nop',)
            c=N('inl','Player',[],t='unsigned char'); r[q]=('set',v,c); v.t='unsigned char'; s.playv.add(v)
            z=q+1
            while z<len(r) and z<q+4 and s.reads_of(r[z],v)==0 and (r[z][0]=='nop' or r[z][0]=='set' and not any(n.k in('call','vcall','inl','ctor') for n in s.walk(r[z][2]))): z+=1
            if z<len(r) and s.o['pl']!=2 and s.reads_of(r[z],v)==1 and s.reads_of(s.whole2,v)==1 and r[z][0] in('set','=','do','return','if'):
                t9=r[z] if r[z][0]!='if' else ('if',r[z][1])
                if s.reads_of(t9,v)==1:
                    r[z]=s.put(r[z],v,c) if r[z][0]!='if' else ('if',s.put([('do',r[z][1])],v,c)[0][1])+tuple(r[z][2:]); r[q]=('nop',)
                    for n in s.walk([t9[1:]] if 0 else [y for y in r[z][1:3] if isinstance(y,N)]):   # the object of a virtual call is written in place
                        if n.k=='vcall' and any(w is c for a9 in n.a[3] for w in s.walk(a9)) and s.bare(n.a[2]).k=='var':
                            o9=s.bare(n.a[2]).a[0]; k=q-1
                            while k>=0 and not(r[k][0]=='set' and r[k][1] is o9) and r[k][0] in('set','nop') : k-=1
                            if k>=0 and r[k][0]=='set' and r[k][1] is o9 and s.reads_of(s.whole2,o9)==1:
                                e9=r[k][2]; n.a=n.a[:2]+(e9 if s.ty(e9)==o9.t else N('cast',o9.t,e9,t=o9.t),)+n.a[3:]; r[k]=('nop',)
        isp9=lambda e:any(w.k=='var' and w.a[0] in s.playv or w.k=='inl' and w.a[0]=='Player' for w in s.walk(e))
        def lin(e):
            e=s.bare(e)
            if e.k=='padd': a=lin(e.a[0]); return None if a is None else (a[0],a[1]+e.a[1])
            if s.const(e) is not None: return [],sx(s.const(e),32)
            if e.k=='b' and e.a[0]=='+':
                a,b=lin(e.a[1]),lin(e.a[2]); return None if a is None or b is None else (a[0]+b[0],a[1]+b[1])
            if e.k=='b' and e.a[0]=='<<' and s.const(e.a[2]) is not None: return [(1<<s.const(e.a[2]),s.bare(e.a[1]))],0
            return [(1,e)],0
        for y in r:
            for n in list(s.walk([y])):   # one of several larger parts, one for each player
                if n.k not in('raw','rawx') or s.o['pl']==3: continue
                a=lin(N('b','+',n.a[0],n.a[1])) if n.k=='rawx' else lin(n.a[0]); t9=n.a[2]
                if a is None or len(a[0])!=2: continue
                K=a[1]+(n.a[1] if n.k=='raw' else 0); X=[x for x in a[0] if x[0]>=8 and isp9(x[1])]; Bs=[x for x in a[0] if x[0]==1 and not isp9(x[1])]
                if len(X)!=1 or len(Bs)!=1 or K<0: continue
                m=X[0][0]; o9=K%m; nm='S_p%d'%m; st=s.st(nm); st.size=m
                f=st.f.get(o9)
                if f is not None and f.t!=t9: continue
                f=f or Field(st,o9,t9,sizeof(t9)); st.f[o9]=f; s.useat=True; b9=Bs[0][1]
                n.k='m'; n.t=t9; n.a=(f,N('at',N('opx',N('cast',nm+' *',N('padd',b9 if isptr(b9.t) else N('cast','char *',b9,t='char *'),K-o9,t='char *'),t=nm+' *'),nm,t=nm+' *'),X[0][1],nm,t=nm+' *'))
        for y in r:
            for n in s.walk([y]):
                if n.k=='idx' and n.a[0].k=='m' and getattr(n.a[0].a[0],'member',False) and any(w.k=='var' and w.a[0] in s.playv or w.k=='inl' and w.a[0]=='Player' for w in s.walk(n.a[1])) and s.o['pl']!=3:
                    f=n.a[0].a[0]; s.useat=True; n.a=(N('opx',N('cast',n.t+' *',N('padd',n.a[0].a[1],f.off,t='char *'),t=n.t+' *'),n.t,t=n.t+' *'),)+tuple(n.a[1:])
        return [y for y in r if y[0]!='nop']
    def colours(s,l):
        """four bytes stored to a local and read as one word: a colour made by its constructor"""
        r=list(l); C={}
        for q,y in enumerate(r):
            if y[0]=='=' and y[1].k=='m' and y[1].a[0].n==1 and s.bare(y[1].a[1]).k=='lea' and not s.bare(y[1].a[1]).a[0].arg: C.setdefault(s.bare(y[1].a[1]).a[0],{}).setdefault(y[1].a[0].off,[]).append(q)
        for v,F in C.items():
            if sorted(F)!=[0,1,2,3] or any(len(x)!=1 for x in F.values()) or v.t in s.valctor: continue
            Q=[F[k][0] for k in range(4)]; rd=[]
            for q in range(max(Q)+1,len(r)):
                if s.refs([r[q]],v): rd.append(q)
            if len(rd)!=1 or s.refs(s.whole2,v)!=5: continue
            z=rd[0]; word=next((n for n in s.walk([r[z]]) if n.k in('raw','m') and s.refs([('do',n)],v)==1 and n.t in('unsigned long','long')),None)
            if word is None: continue
            A=[r[q][2] for q in Q]; A=[N('c',s.const(a)&255) if s.const(a) is not None else a for a in A]
            for a in A:
                if a.k=='c': a.t='unsigned char'
            s.nrb=1
            if s.o['rb']==1: continue
            rs={n.a[0] for a in A for n in s.walk(a) if n.k=='var'}; at=min(Q)
            for q in range(min(Q),z):
                if r[q][0]=='set' and r[q][1] in rs: at=q+1
            if any(n.k not in('var','c','cast') for a in A for n in s.walk(a)): at=max(Q)
            y=r[z]; mk=N('inl','Rgb',A,t='Rgb')
            if y[0]=='=':
                rs={n.a[0] for n in s.walk([y[1]]) if n.k=='var'}
                for q in range(at,z):
                    if r[q][0]=='set' and r[q][1] in rs: at=q+1
            s.inlf['Rgb']='struct Rgb {\n    unsigned char m_0;\n    unsigned char m_1;\n    unsigned char m_2;\n    unsigned char m_3;\n    Rgb(unsigned char a, unsigned char b, unsigned char c, unsigned char d) { m_0 = a; m_1 = b; m_2 = c; m_3 = d; }\n};'
            if y[0]=='=' and s.bare(y[2]) is word and y[1].k in('m','g','raw'):
                new=('=',N('sobj',N('cast','Rgb *',N('addr',y[1],t='unsigned long *'),t='Rgb *'),'Rgb',t='Rgb'),mk)
                if s.o['rb']==2: at=z
                for q in Q+[z]: r[q]=('nop',)
                r.insert(at,new); s.goneloc.add(v.name)
                return s.colours([w for w in r if w[0]!='nop'])
        return r
    def rects(s,l):
        """the four words of a rectangle filled through its address: an inline Set"""
        r=list(l)
        for q in range(len(r)-3):
            g=r[q:q+4]; v=None; V={}
            for y in g:
                if y[0]!='=' or y[1].k!='m' or s.bare(y[1].a[1]).k!='lea' or y[1].a[0].n!=4: break
                w=s.bare(y[1].a[1]).a[0]
                if w.t!='EXRect' or v not in(None,w): break
                v=w; V[y[1].a[0].off]=y[2]
            if v is None or sorted(V)!=[0,4,8,12] or any(s.refs([('do',e)],v) for e in V.values()): continue
            ad={i.d[0] for i in s.I if i.op=='addi' and i.A==1 and i.x==v.off}
            au=any(i.op=='store' and i.A!=1 and 'r%d'%i.A in ad and i.im==4 for i in s.I); s.nrc=1
            if au==bool(s.o['rc']): continue
            tt='long' if any(s.const(e) is None and s.ty(e)=='long' for e in V.values()) else 'unsigned long'; nm='SetRect' if tt=='long' else 'SetRectU'
            s.vops[nm]='inline void %s(EXRect &r, %s a, %s b, %s c, %s d) { r.m_0 = a; r.m_4 = b; r.m_8 = c; r.m_C = d; }'%(nm,tt,tt,tt,tt)
            r[q:q+4]=[('do',N('inl',nm,[N('sobj',N('lea',v,t='EXRect *'),'EXRect',t='EXRect')]+[V[o] for o in(0,4,8,12)],t='void')),('nop',),('nop',),('nop',)]
        return [y for y in r if y[0]!='nop']
    def bittests(s,body):
        """two tests of single bits of one value, kept apart: they go through an inline function, otherwise the compiler joins them"""
        def bit(n):
            if n.k!='rel' or n.a[0] not in('==','!=') or s.const(n.a[2])!=0: return None
            x=s.bare(n.a[1]); return x if x.k=='b' and x.a[0]=='&' and s.const(x.a[2]) is not None else None
        L=[]
        for n in s.walk(body):
            if n.k not in('&&','||'): continue
            a,b=n.a[0],n.a[1]
            while a.k==n.k: a=a.a[1]
            while b.k==n.k: b=b.a[0]
            x,y=bit(a),bit(b)
            if x is not None and y is not None and a.a[0]==b.a[0]==('==' if n.k=='&&' else '!=') and s.same(s.bare(x.a[1]),s.bare(y.a[1])): L+=[a,b]
        for n in L:
            s.nft=1
            if s.o['ft'] or n.a[1].k=='inl': continue
            x=s.bare(n.a[1]); s.inlf['Bits']='inline unsigned long Bits(unsigned long a, unsigned long b) { return a & b; }'
            n.a=(n.a[0],N('inl','Bits',[x.a[1],x.a[2]],t='unsigned long'))+tuple(n.a[2:])
    def swapnode(s,x,a,b):
        if x is a: return b
        if isinstance(x,(list,tuple)): return type(x)(s.swapnode(q,a,b) for q in x)
        return N(x.k,*[s.swapnode(q,a,b) for q in x.a],t=x.t) if isinstance(x,N) and any(w is a for w in s.walk(x)) else x
    def total(s,v): return sum(len(s.users[w]) for w,x in s.wv.items() if x is v)
    def clamps(s,b):
        """x = hi; if (v < hi) { x = v; if (v <= lo) x = lo; }   =>   x = Clamp(v, lo, hi)"""
        r=[]
        for x in b:
            if x[0]=='if': x=('if',x[1],s.clamps(x[2]),s.clamps(x[3]))
            elif x[0] in('dowhile','forever','block'): x=(x[0],s.clamps(x[1]))+x[2:]
            elif x[0]=='while': x=('while',x[1],s.clamps(x[2]))
            elif x[0]=='switch': x=('switch',x[1],[(v,df,s.clamps(bd)) for v,df,bd in x[2]])
            r.append(x)
            if x[0]=='if' and x[3] and x[1].k=='rel' and not any(y[0]=='label' for y in s.allst([x])):
                A=[y for y in x[2] if y[0]!='label']; E=[y for y in x[3] if y[0]!='label']
                if len(A)==1 and A[0][0]=='set' and len(E)==2 and E[0][0]=='set' and E[1][0]=='if' and not E[1][3] and E[1][1].k=='rel':
                    I2=[y for y in E[1][2] if y[0]!='label']; v=A[0][1]; o1,V,H,sg=x[1].a; o2,V2,LO,_=E[1][1].a
                    if len(I2)==1 and I2[0][0]=='set' and I2[0][1] is v is E[0][1] and s.same(A[0][2],H) and s.same(E[0][2],V) and s.same(V,V2) and s.same(I2[0][2],LO) and o1[0]+o2[0] in('><','<>'):
                        s.ncl=1; t='float' if sg=='f' else 'long' if sg=='s' else 'unsigned long'; C={'>=':'Ge','>':'Gt','<=':'Le','<':'Lt'}
                        if not s.o['cl']:
                            nm='Clamp'+C[o1]+C[o2]; hi=o1[0]=='>'; a,b=('hi','lo') if hi else('lo','hi')
                            s.inlf[nm]='template <class T> inline T %s(T v, T lo, T hi) { if (v %s %s) return %s; if (v %s %s) return %s; return v; }'%(nm,o1,a,a,o2,b,b)
                            r[-1]=('set',v,N('inl','%s<%s>'%(nm,t),[V]+([LO,H] if hi else [H,LO]),t=t))
            if x[0]!='if' or x[3] or len(r)<2 or x[1].k!='rel' or x[1].a[0] not in('<','>'): continue
            In=[y for y in x[2] if y[0]!='label']
            if len(In)!=2 or In[0][0]!='set' or In[1][0]!='if' or In[1][3] or In[1][1].k!='rel': continue
            I2=[y for y in In[1][2] if y[0]!='label']; v=In[0][1]; o1,V,H,sg=x[1].a; o2,V2,LO,_=In[1][1].a
            if len(I2)!=1 or I2[0][0]!='set' or I2[0][1] is not v or not s.same(V,V2) or not s.same(In[0][2],V) or not s.same(I2[0][2],LO) or o2!={'<':'<=','>':'>='}[o1]: continue
            q=len(r)-2; k=None
            if H.k=='var' and r[q][0]=='set' and r[q][1] is H.a[0]: H=r[q][2]; k=q; q-=1
            while q>=0 and r[q][0]=='set' and r[q][1] is not v and not s.reads_of([x],r[q][1]) and not s.reads_of(r[q][2],v): q-=1
            if q<0 or r[q][0]!='set' or r[q][1] is not v or not s.same(r[q][2],H): continue
            t='float' if sg=='f' else 'long' if sg=='s' else 'unsigned long'; s.clp.add(o1)
            r[-1]=('set',v,N('clamp',o1,t,V,LO,H,t=t)); r[q]=('nop',)
            if k is not None: r[k]=('nop',)
        return [y for y in r if y[0]!='nop']
    def gd(s,l,v):
        """reads of v by the test that guarded this loop, which the while form no longer shows"""
        return 0
    def chrg(s,n):
        while n.k in('rel','cast','b'): n=n.a[1]
        return n.k=='var' and n.a[0].name=='in_chrg'
    def newobj(s,k):
        """v = _EXAlloc(size); Base::Base(v); v->vtable = X's   =>   v = new X"""
        l=s.S[k]; un=lambda n:un(n.a[1]) if n.k=='cast' else n
        for q,x in enumerate(l):
            if x[0]!='set': continue
            e=un(x[2]); v=x[1]
            if e.k!='call' or e.a[1].name!='_EXAlloc' or any(z.k!='c' for z in e.a[3]): continue
            isv=lambda n:un(n).k=='var' and un(n).a[0] is v; vs=[]; ct=[]
            for y in l[q+1:]:
                if y[0]=='=' and y[1].k=='m' and isv(y[1].a[1]) and un(y[2]).k=='gaddr' and ADDR.get(un(y[2]).a[0]+un(y[2]).a[1],('',))[0].startswith('__vt_'): vs.append(y)
                elif y[0]=='do' and y[1].k=='ctor' and isv(y[1].a[1]): ct.append(y)
            if len(vs)!=1 or len(ct)>1: continue
            y=ADDR[un(vs[0][2]).a[0]+un(vs[0][2]).a[1]][0]; X=next((c for c in G.CLASSES if '<' not in c and '::' not in c and '__vt_'+G.cls(c)==y),None)
            if X is None or ct and any(z.k not in('c','fc') for z in ct[0][1].a[2]) or X in s.inl: continue
            f=vs[0][1].a[0]; f.own.f.pop(f.off,None); g=ct[0][1].a[0] if ct else None
            if g and ('::' in g.cls or '<' in g.cls): continue
            s.inl[X]=(g,ct[0][1].a[2] if ct else [],f.off); st=s.st(X); st.size=e.a[3][0].a[0]; fl=e.a[3][1].a[0]; s.opnew.add(fl==0); s.externs.pop(('f',e.a[0]),None)
            if v.st is not None and not v.st.real: st.f.update(v.st.f)
            class Q: pass
            z=Q(); z.cls=X; v.t=X+' *'; v.st=st; n=('set',v,N('new',z,[],fl,t=X+' *')); s.vaddr[id(n)]=s.vaddr.get(id(x),0); s.keep.append(n); l[q]=n; s.S[k]=l=[y for y in l if y not in vs and y not in ct]
            return
    def isthis(s,n):
        while n.k=='cast': n=n.a[1]
        if n.k=='var' and n.a[0].name=='this': return 0
        if n.k=='padd': r=s.isthis(n.a[0]); return None if r is None else r+n.a[1]
        return None
    def special(s):
        """constructors and destructors: vtable stores, base and member calls are implied by the class definition"""
        for k,l in s.S.items():
            r=[]
            for x in l:
                if x[0]=='=' and x[1].k=='m' and s.isthis(x[1].a[1])==0 and x[2].k in('gaddr','cast'):
                    v=x[2].a[1] if x[2].k=='cast' else x[2]
                    if v.k=='gaddr' and ADDR.get(v.a[0]+v.a[1],('',))[0].startswith('__vt_'):
                        f=x[1].a[0]; s.vst.append((f.off,ADDR[v.a[0]+v.a[1]][0])); f.own.f.pop(f.off,None); continue
                if x[0]=='do' and x[1].k in('ctor','dtor') or x[0]=='set' and x[2].k=='ctor' and False:
                    n=x[1]; g,o,a=n.a; off=s.isthis(o)
                    if off==0 and not(x[1].k=='dtor' and s.const(a)==2):
                        if s.base: raise Unsup('two bases')
                        s.base=(g,a); continue
                    if off is not None:
                        if n.k=='ctor': s.nxm=1
                        if not(n.k=='ctor' and s.o['xm']): s.members[off]=(g,a); continue
                r.append(x)
            s.S[k]=r
        if s.sig.ctor and s.S:
            k=next(iter(s.S)); l=s.S[k]; r=[]; lim=max(s.members,default=0)
            for x in l:
                n=x[1] if x[0]=='do' else None
                if n is not None and n.k=='call' and n.a[2] is not None and all(z.k in('c','fc') for z in n.a[3]):
                    off=s.isthis(n.a[2]); g=n.a[1]; t='%s(%s);'%(g.name,', '.join(s.p(z) for z in n.a[3]))
                    if off and 0<off<lim and off not in s.members and s.icall.get(g.cls,t)==t:
                        class Q: pass
                        z=Q(); z.cls=g.cls; s.icall[g.cls]=t; s.members[off]=(z,[]); continue
                r.append(x)
            s.S[k]=r
        o={v for v,_ in s.vst}
        if len(o)>1: raise Unsup('multiple vtables')
    def result(s,b):
        """rv 1: one result variable set first; 2: ternary; 3: result variable set in both branches; 4: the condition itself"""
        if s.rtype=='void' or not b or b[-1][0]!='return' or b[-1][1] is None: return b
        w=s.o['rv']
        if w>=5:
            v=s.rvar=getattr(s,'rvar',None) or Var('ret',s.rtype); n=N('var',v,t=v.t)
            def has(x): return x[0]=='return' or x[0] in('jump','break','continue') or any(has(y) for z in x[1:] if isinstance(z,list) for y in (z if x[0]!='switch' else [q for a in z for q in a[2]]))
            def ends(l): return bool(l) and (l[-1][0]=='return' or l[-1][0]=='if' and ends(l[-1][2]) and ends(l[-1][3]))
            def one(l):
                for q,x in enumerate(l):
                    if x[0]=='return': return l[:q]+[('set',v,x[1])]
                    if x[0]=='if' and (any(has(y) for y in x[2]+x[3])):
                        if ends(x[2]): return l[:q]+[('if',x[1],one(x[2]),one(x[3]+l[q+1:]))]
                        if ends(x[3]): return l[:q]+[('if',x[1],one(x[2]+l[q+1:]),one(x[3]))]
                        return None if not ends(l[q+1:]) or l[q+1:] and len(l)-q>3 else l[:q]+[('if',x[1],one(x[2]+l[q+1:]),one(x[3]+l[q+1:]))]
                    if has(x): return None
                return l
            try: r=one(b)
            except TypeError: r=None
            if r is None or any(x is None for x in r): return b
            if v not in s.vars: s.vars.insert(0,v)
            if w==6:
                def first(l):
                    for x in l:
                        if x[0]=='set' and x[1] is v: return x[2]
                        if x[0]=='if':
                            z=first(x[2]); z=z if z is not None else first(x[3])
                            if z is not None: return z
                K=first(r)
                if K is None or s.const(K) is None: return b
                def drop(l):
                    o=[]
                    for x in l:
                        if x[0]=='set' and x[1] is v and s.const(x[2])==s.const(K): continue
                        if x[0]=='if':
                            A,B=drop(x[2]),drop(x[3]); x=('if',x[1],A,B) if A else ('if',s.neg(x[1]),B,[]) if B else x
                        o.append(x)
                    return o
                r=[('set',v,K)]+drop(r)
            return r+[('return',n)]
        k=next((q for q in range(len(b)-2,-1,-1) if b[q][0]=='if' and not b[q][3] and len(b[q][2])==1 and b[q][2][0][0]=='return' and b[q][2][0][1] is not None),None)
        if k is None: return b
        c=b[k][1]; A=b[k][2][0][1]; B=b[-1][1]; rest=b[k+1:-1]
        if w==2:
            return b if rest else b[:k]+[('return',N('?',s.neg(c),B,A,t=s.ty(B) if B.k!='c' else s.ty(A)))]
        if w==4:
            a,z=s.const(A),s.const(B)
            return b if rest or {a,z}!={0,1} else b[:k]+[('return',c if a==1 else s.neg(c))]
        v=getattr(s,'rvar',None) or Var('ret',s.rtype); s.rvar=v; n=N('var',v,t=v.t)
        if v not in s.vars: s.vars.insert(0,v)
        if w==1: r=b[:k]+[('set',v,A),('if',s.neg(c),rest+[('set',v,B)],[]),('return',n)]
        else: r=b[:k]+[('if',c,[('set',v,A)],rest+[('set',v,B)]),('return',n)]
        return r
    def used(s):
        if s.o.get('_u') is None:
            u=set()
            def w(b):
                for x in b:
                    if x[0]=='jump': u.add(x[1])
                    elif x[0]=='if': w(x[2]); w(x[3])
                    elif x[0] in('dowhile','forever'): w(x[1])
                    elif x[0]=='switch': [w(q[2]) for q in x[2]]
            w(s.rawbody); s.o['_u']=u
        return s.o['_u']
    def terms(s,e):
        """a sum as [(factor, node)]"""
        x=s.bare(e)
        if x.k=='b' and x.a[0]=='+':
            a,b=s.terms(x.a[1]),s.terms(x.a[2]); return a+b if a is not None and b is not None else None
        if x.k=='b' and x.a[0] in('<<','*') and s.const(x.a[2]) is not None:
            a=s.terms(x.a[1]); c=s.const(x.a[2]); c=1<<c if x.a[0]=='<<' and c<31 else sx(c,32); return [(c*f,y) for f,y in a] if a is not None else None
        if x.k in('c','padd'): return None
        return [(1,x)]
    def linear(s,e,i):
        """e = base + i*m -> (m, base or None)"""
        e=s.bare(e)
        if e.k=='var': return (1,None) if e.a[0] is i else None
        if e.k=='b' and e.a[0] in('<<','*') and s.const(e.a[2]) is not None:
            q=s.linear(e.a[1],i); c=s.const(e.a[2])
            return (q[0]*(1<<c if e.a[0]=='<<' else sx(c,32)),None) if q and q[1] is None else None
        if e.k=='b' and e.a[0]=='+':
            for a,b in((e.a[1],e.a[2]),(e.a[2],e.a[1])):
                if any(n.k=='var' and n.a[0] is i for n in s.walk(b)): continue
                q=s.linear(a,i)
                if q and q[1] is None: return q[0],b
        return None
    def guard(s,a,b):
        """could condition a be loop condition b with the starting values filled in?"""
        if a.k!=b.k: return a.k=='rel' and b.k=='rel'
        if a.k=='rel': return a.a[0]==b.a[0] or {a.a[0],b.a[0]}<={'!=','<','>'}
        return True
    def closed(s,a,b):
        """no branch from outside enters the middle of alive[a:b]"""
        for m,k in enumerate(s.alive):
            if a<=m<b: continue
            for x in (s.T[k][3:] if s.T[k][0]=='cond' else s.T[k][1:]):
                if x!='ret' and a<s.where[x]<b: return False
        return True
    # ---- printing
    def stale(s,b,cls):
        t=s.ty(b)
        if not isptr(t): return True
        q=pointee(t); return q!=cls and '<' not in q and '<' not in cls and '(' not in q and not(s.base and cls==s.base[0].cls)
    def fixargs(s,args,ats):
        """cast arguments whose type is no longer the declared one"""
        r=[]
        for q,a in enumerate(args):
            t=ats[q] if q<len(ats) else '...'
            if t=='...' or a.k in('byval','cast','deref','c','fc'): r.append(a); continue
            u=s.ty(a)
            if '(*)' in u and '(' not in t: a=N('cast',t,a,t=t)
            elif isptr(t)!=isptr(u) and not isfloat(u) and not isfloat(t) and not t.endswith('&') and (isptr(t) or t in PRIMS): a=N('cast',t,a,t=t)
            elif isptr(t) and isptr(u) and t!=u and t.endswith('*') and '(' not in t: a=N('cast',t,a,t=t)
            r.append(a)
        return r
    def ty(s,n):
        if n.k=='lea' and isinstance(n.a[0],Var): return n.a[0].t+' *'
        if n.k=='m' and n.a[1].k=='lea' and n.a[0].off==0 and (n.a[1].a[0].t in PRIMS or isptr(n.a[1].a[0].t)): return n.a[1].a[0].t
        if n.k=='m':
            c=n.a[0].own.f.get(n.a[0].off); return c.t if c is not None and (c.t in PRIMS or isptr(c.t)) else n.a[0].t
        if n.k in('var','g'): return n.a[0].t
        if n.k=='call' and n.a[1].cls and n.a[1].cls in s.structs and n.a[1].mangled in s.structs[n.a[1].cls].meth: t=s.structs[n.a[1].cls].meth[n.a[1].mangled][1]; return t if isptr(t) or t in PRIMS else n.t
        if n.k=='vcall' and n.a[1] in n.a[0].virt: t=n.a[0].virt[n.a[1]][2]; return t if isptr(t) or t in PRIMS else n.t
        if n.k=='b':
            if n.a[0] in('+','-'):
                a,b=isptr(s.ty(n.a[1])),isptr(s.ty(n.a[2]))
                if a and b and n.a[0]=='+': return 'char *'
                return 'char *' if a!=b else 'long' if a and b else n.t if not isptr(n.t) else 'long'
            return n.t if not isptr(n.t) else 'long'
        return n.t
    PR={'*':10,'/':10,'%':10,'+':9,'-':9,'<<':8,'>>':8,'<':7,'>':7,'<=':7,'>=':7,'==':6,'!=':6,'&':5,'^':4,'|':3,'&&':2,'||':1}
    def p(s,n,q=0):
        def w(t,pr): return '(%s)'%t if pr<q else t
        k=n.k
        if k=='c':
            v=n.a[0]; v=sx(v,32); return (str(v) if -65536<v<65536 else '0x%X'%(v&MASK)) if v>=0 else w(str(v),12) if v>-65536 else '0x%X'%(v&MASK)
        if k=='fc':
            v=struct.unpack('>f' if len(n.a[0])==4 else '>d',n.a[0])[0]
            if v!=v or v in(float('inf'),float('-inf')): raise Unsup('odd float')
            t=repr(v)
            if len(n.a[0])==4:
                for d in range(1,10):
                    t='%.*g'%(d,v)
                    try:
                        if struct.pack('>f',float(t))==n.a[0]: break
                    except OverflowError: continue
                if not re.search(r'[.e]',t): t+='.0'
                t+='f'
            return w(t,12) if v<0 or t[0]=='-' else t
        if k=='str': return '"%s"'%n.a[0].replace('\\','\\\\').replace('"','\\"').replace('\n','\\n').replace('\t','\\t').replace('\r','\\r').replace('??','?\\?')
        if k=='var': return n.a[0].name
        if k=='gobj': return w('&'+n.a[0].name,12)
        if k=='elem': return '%s[%d]'%(n.a[0].name,n.a[1])
        if k=='lea': return n.a[0].name if getattr(n.a[0],'arr',0) else w('&'+n.a[0].name,12)
        if k=='sobj':
            b,T=n.a; b=b.a[1] if b.k=='cast' else b
            if b.k=='lea' and b.a[0].t==T: return b.a[0].name
            if b.k=='var' and b.a[0].t.endswith('&') and pointee(b.a[0].t)==T: return b.a[0].name
            return w('*'+s.p(b if b.t==T+' *' else N('cast',T+' *',b),12),12)
        if k=='g': return n.a[0].name+('[0]' if n.a[0].arr else '')
        if k=='garr': return n.a[0].name
        if k=='rnd': s.p(n.a[0]); return 'RandN(%s, %s)'%(s.p(n.a[0].a[2]),s.p(n.a[1]))
        if k=='vset': return '%s.Set(%s)'%(s.p(n.a[0],15),', '.join(s.p(z) for z in n.a[1]))
        if k=='call' and n.a[1].name=='fmodf' and not n.a[1].cls and len(n.a[3])==2 and s.fmw(n): return 'FMod(%s, %s)'%(s.p(n.a[3][0]),s.p(n.a[3][1]))
        if k=='kptr': s.p(n.a[2].a[1]); return '%s<%s, %s>(%s, %s)'%(n.a[0],pointee(n.a[3].t) if isptr(n.a[3].t) else 'char',s.kcls(n.a[2].a[1]),s.p(n.a[1]),s.p(n.a[2].a[2]))
        if k=='kind': s.p(n.a[1]); o=n.a[1].a[2]; o=N('cast',n.a[1].a[0].name+' *',o,t=n.a[1].a[0].name+' *') if o.k in('var','m','g') and not(o.k=='var' and o.a[0].name=='this') and s.stale(o,n.a[1].a[0].name) else o; return '%s(%s, %s)'%(n.a[0],s.p(o),s.p(n.a[2]))
        if k=='vop' and n.a[0]=='RelOp':
            return '((char *)*(RelPtr *)%s)'%s.p(n.a[1][0],12)
        if k=='vop': return '%s(%s)'%(n.a[0],', '.join(s.p(z) for z in n.a[1]))
        if k=='sgn': return s.p(n.a[0] if 'unsigned' not in s.ty(n.a[0]) and not isptr(s.ty(n.a[0])) else N('cast','long',n.a[0],t='long'),q)
        if k=='gaddr':
            a,o=n.a
            if a not in ADDR: b0,z0=owner(a); a,o=(b0,o+a-b0) if z0 else (a,o)
            nm,dem,sz=ADDR.get(a,('lbl_%08X'%a,None,0)); g=s.externs.get(a)
            if g is None:
                if 0x800034A0<=a<0x8031A860 and o==0:
                    f=Sig(a)
                    if f.dem and '<' in f.dem or f.ctor or f.dtor: raise Unsup('function address')
                    if f.cls:
                        c=s.st(f.cls); mq=c.meth.setdefault(f.mangled,[f,'void'])
                        if f.mangled!=s.sig.mangled: mq[0].static=True
                        elif not s.sig.static: raise Unsup('function address')
                        return w('(char *)%s::%s'%(f.cls,f.name),12)
                    if ('f',a) not in s.externs: s.externs['f',a]=[f,f.args if f.args is not None else [],'void']
                    return w('(char *)'+f.name,12)
                if dem and '(' in dem: raise Unsup('function address')
                if dem and ('<' in dem or ' ' in dem): raise Unsup('table address')
                cl='::'.join(G.quals(dem)[:-1]) if dem and '::' in dem else None; g=Var(dem or 'lbl_%08X'%a,'char'); g.cl=cl; g.n=1; g.sz=0; g.arr=not 0x803FAFA0<=a<0x803FCA60; g.addr=a; s.externs[a]=g
            if getattr(g,'fn',0): return w('(char *)'+g.name,12)
            t=('(char *)' if g.t!='char' else '')+g.name if g.arr else '(char *)&'+g.name
            return w('%s + %d'%(t,o),9) if o else t
        if k=='m':
            b=n.a[1]; m='m_%X'%n.a[0].off; f=n.a[0]; c=f.own.f.get(f.off)
            if b.k!='lea' and (c is None and f.own.vptr is not None or c is not None and c is not f and not isptr(c.t) and c.t not in PRIMS) or b.k=='lea' and f.off>0 and (b.a[0].t in PRIMS or isptr(b.a[0].t)):
                if isptr(f.t) and pointee(f.t) not in PRIMS and '(' not in f.t: s.structs.setdefault(pointee(f.t),s.dropped.get(pointee(f.t)) or Struct(pointee(f.t)))
                return s.p(N('raw',N('cast','char *',b,t='char *'),f.off,f.t,t=f.t),q)
            if b.k=='lea' and (b.a[0].t in PRIMS or isptr(b.a[0].t)) and n.a[0].off==0: return b.a[0].name
            if b.k in('var','m','g') and not(b.k=='var' and b.a[0].name=='this') and s.stale(b,n.a[0].own.name): return '((%s *)%s)->%s'%(n.a[0].own.name,('&' if b.k=='var' and b.a[0].t.endswith('&') else '')+s.p(b,12),m)
            if b.k=='lea': return b.a[0].name+'.'+m
            if b.k=='at': return s.p(b,99)+'.'+m
            if b.k=='gobj':
                s.noa+=1
                if s.o['oa']==2: s.useobj=True; return 'Obj(&%s)->%s'%(b.a[0].name,m)
                return b.a[0].name+'.'+m
            if b.k=='lea1': return b.a[0].name
            return m if b.k=='var' and b.a[0].name=='this' else s.p(b,13)+'->'+m if not(b.k=='var' and b.a[0].t.endswith('&')) else b.a[0].name+'.'+m
        if k=='raw':
            b=n.a[0]; z=s.bare(b)
            if b.k=='gaddr' and b.a[1]==0 and b.a[0] in s.externs and getattr(s.externs[b.a[0]],'arr',0) is True and s.externs[b.a[0]].t==n.a[2] and n.a[1]>0 and n.a[1]%sizeof(n.a[2])==0: return '%s[%d]'%(s.externs[b.a[0]].name,n.a[1]//sizeof(n.a[2]))
            if n.a[1]>0 and isptr(s.ty(z)) and s.ty(z)[:-1].strip()==n.a[2] and n.a[1]%sizeof(n.a[2])==0 and z.k in('var','m','g'): return '%s[%d]'%(s.p(z,13),n.a[1]//sizeof(n.a[2]))
            b=N('cast','char *',b,t='char *') if isptr(s.ty(b)) and s.ty(b)!='char *' else b
            return w('*(%s *)(%s + %d)'%(n.a[2],s.p(b,9),n.a[1]),12) if n.a[1] else w('*(%s *)%s'%(n.a[2],s.p(b,12)),12)
        if k=='rawx' and isptr(s.ty(n.a[0])) and s.ty(n.a[0])!='char *': n=N('rawx',N('cast','char *',n.a[0],t='char *'),*n.a[1:],t=n.t)
        if k=='rawx': return w('*(%s *)(%s + %s)'%(n.a[2],s.p(n.a[0],9),s.p(n.a[1],10)),12)
        if k=='idx' and n.a[0].k=='opx': return 'At(%s, %s)'%(s.p(n.a[0]),s.p(n.a[1]))
        if k=='inl': return '%s(%s)'%(n.a[0],', '.join(s.p(x if not isptr(s.ty(x)) else N('cast','long',x,t='long')) for x in n.a[1]))
        if k=='clamp': return '%s<%s>(%s)'%('ClampHi' if n.a[0]=='<' else 'ClampLo',n.a[1],', '.join(s.p(x) for x in n.a[2:]))
        if k=='sub': s.usesub=True; return 'Sub<%s>(%s, %d)'%(pointee(n.t),s.p(N('cast','char *',n.a[0],t='char *')),n.a[1])
        if k=='obj': x=N('cast',n.t,n.a[0],t=n.t); return 'Obj(%s)'%s.p(x)
        if k=='opx': return s.p(n.a[0]) if s.ty(n.a[0])==n.t else s.p(N('cast',n.t,n.a[0],t=n.t))
        if k=='idx' and n.a[0].k=='m' and getattr(n.a[0].a[0],'arr',0): return '%s[%s]'%(s.p(n.a[0],13),s.p(n.a[1]))
        if k=='idx' and n.a[0].k=='garr': return w('%s[%s]'%(n.a[0].a[0].name,s.p(n.a[1])),13)
        if k=='idx': return '((%s *)%s)[%s]'%(n.a[2],s.p(n.a[0],12),s.p(n.a[1]))
        if k=='padd': return w('(char *)%s + %d'%(s.p(n.a[0],12) if not(n.a[0].k=='var' and n.a[0].a[0].t.endswith('&')) else '&'+n.a[0].a[0].name,n.a[1]),9)
        if k=='co': return s.p(N('cast',n.a[0],n.a[1],t=n.t),q) if isptr(s.ty(n.a[1])) else s.p(n.a[1],q)
        if k=='cast':
            x=n.a[1]
            if n.a[0].startswith('Obj:'): return 'Obj(%s)'%s.p(x)
            if x.k=='var' and x.a[0].t.endswith('&'): return w('(%s)&%s'%(n.a[0],x.a[0].name),12)
            return w('(%s)%s'%(n.a[0],s.p(x,12)),12)
        if k=='deref':
            x=n.a[1]
            if x.k=='lea' and not getattr(x.a[0],'arr',0) and x.a[0].t==pointee(n.a[0]+'&'): return x.a[0].name
            if x.k=='var' and x.a[0].t.endswith('&') and pointee(x.a[0].t)==pointee(n.a[0]+'&'): return x.a[0].name
            if x.k=='var' and x.a[0].t.endswith('&'): return w('*(%s *)&%s'%(n.a[0],x.a[0].name),12)
            return w('*(%s *)%s'%(n.a[0],s.p(x,12)),12)
        if k=='u': return w(n.a[0]+s.p(n.a[1],12),12)
        if k=='post': return s.p(n.a[1],13)+n.a[0]
        if k=='fabs': return ('(float)' if n.t=='float' else '')+'__builtin_fabs(%s)'%s.p(n.a[0])
        if k=='b':
            o,a,b=n.a; pr=s.PR[o]
            if o=='+' and isfloat(n.t) and a.k not in('var','m','g','fc') and s.same(a,b): return w('%s * %s'%(s.p(a,10),'2.0f' if n.t=='float' else '2.0'),10)
            if isptr(s.ty(a)) and s.ty(a)!='char *' or isptr(s.ty(a)) and o not in('+','-'): a=N('cast','char *' if o in('+','-') else 'long',a,t='char *' if o in('+','-') else 'long')
            if isptr(s.ty(b)) and s.ty(b)!='char *' or isptr(s.ty(b)) and (o not in('+','-') or o=='-' and not isptr(s.ty(a)) or o=='+' and isptr(s.ty(a))): q1='char *' if o=='-' and isptr(s.ty(a)) or o=='+' and not isptr(s.ty(a)) else 'long'; b=N('cast',q1,b,t=q1)
            if o in('+','*','|','&','^') and s.const(b) is None: s.ncom+=1; a,b=(b,a) if s.o['com']>>min(s.ncom-1,30)&1 else (a,b)
            return w('%s %s %s'%(s.p(a,pr if pr>8 else 9),o,s.p(b,pr+1 if pr>8 else 9)),pr)
        if k=='rel':
            if id(n.a[2]) in s.swl:
                s.ngv=1
                if not s.o['gv']: s.useval=True; n=N('rel',n.a[0],n.a[1],N('vop','Val',[n.a[2]],t=s.ty(n.a[2])),n.a[3],t=n.t)
            elif id(n.a[1]) in s.swl and n.a[0] in('==','!='):
                s.ngv=1
                if not s.o['gv']: s.useval=True; n=N('rel',n.a[0],N('vop','Val',[n.a[1]],t=s.ty(n.a[1])),n.a[2],n.a[3],t=n.t)
            o,a,b,sg=n.a; f=lambda x:s.p(x,8); z=s.const(b); ta,tb=s.ty(a),s.ty(b)
            if a.k=='var' and not a.a[0].arg and z is not None and sg=='s' and not 0<=sx(z,32)<={'unsigned char':255,'unsigned short':65535}.get(a.a[0].t,1<<40) and a.a[0].t in('unsigned char','unsigned short'): a.a[0].t='long'
            if z==0 and sg=='s' and o in('<','>=') and 'long' in a.t and not isptr(s.ty(a)):
                s.nsb=1
                if s.o['sb']: return w('(%s & 0x80000000) %s 0'%(s.p(a,s.PR['&']+1),'!=' if o=='<' else '=='),s.PR['=='])
            if sg=='u' and ('unsigned' not in a.t or a.k=='b' and a.t in('unsigned char','unsigned short')) and not isptr(a.t): f0='(unsigned long)'+s.p(a,12)
            elif sg=='s' and o not in('==','!=') and ('unsigned long' in ta or ta in('unsigned int','unsigned') or isptr(ta)): f0='(long)'+s.p(a,12)
            else: f0=f(a)
            if sg=='s' and o not in('==','!=') and b.k!='c' and ('unsigned long' in tb or tb in('unsigned int','unsigned')): return w('%s %s (long)%s'%(f0,o,s.p(b,12)),s.PR[o])
            z=s.const(b)
            if z is not None and isptr(s.ty(a)) and z!=0: f0='(long)'+s.p(a,12)
            if z is None and isptr(ta)!=isptr(tb): uc='(unsigned long)' if sg=='u' and o not in('==','!=') else '(long)'; f0=uc+s.p(a,12); return w('%s %s %s%s'%(f0,o,uc,s.p(b,12)),s.PR[o])
            if z is None and isptr(ta) and (ta!=tb or ta.endswith('&')): return w('%s %s %s'%(s.p(N('cast','char *',a),7),o,s.p(N('cast','char *',b),7)),s.PR[o])
            if z==0 and o=='!=' and q==0: return f0
            return w('%s %s %s'%(f0,o,f(b)),s.PR[o])
        if k=='!': return w('!'+s.p(n.a[0],12),12)
        if k in('&&','||'): return w('%s %s %s'%(s.p(n.a[0],3),k,s.p(n.a[1],3)),s.PR[k])
        if k=='call':
            _,g,obj,args=n.a; ats=g.args if g.args is not None else (s.externs.get(('f',n.a[0])) or [0,[]])[1]; a=', '.join(s.p(x) for x in s.fixargs(args,ats))
            if obj is None: return '%s(%s)'%((g.cls+'::' if g.cls else '')+g.name,a)
            if obj.k=='var' and obj.a[0].name=='this': return '%s(%s)'%(g.name,a)
            ob9=obj.a[1] if obj.k=='cast' and str(obj.a[0]).startswith('Obj:') else obj
            if g.cls=='EXMaths::mat_44' and g.name in('set_rotate','set_rotate_quat','set_rotate_axis') and ob9.k=='lea' and not isptr(ob9.a[0].t):   # the engine sets its matrices through an inline method
                s.nrw=1
                if not s.o['rw']: s.userot.add(len(args)); return 'Rot_%s(%s, %s)'%(g.name,s.p(N('cast',g.cls+' *',ob9,t=g.cls+' *') if ob9.a[0].t!=g.cls else ob9),a)
            if obj.k=='gobj':
                s.noa+=1
                if s.o['oa']==2: s.useobj=True; return 'Obj(&%s)->%s(%s)'%(obj.a[0].name,g.name,a)
            if obj.k in('lea','gobj'): return '%s.%s(%s)'%(obj.a[0].name,g.name,a)
            if obj.k=='cast' and obj.a[1].k=='padd': return '((%s)(%s))->%s(%s)'%(obj.a[0],s.p(obj.a[1]),g.name,a)
            if obj.k in('var','m','g') and g.cls and s.stale(obj,g.cls): return '((%s *)%s)->%s(%s)'%(g.cls,('&' if obj.k=='var' and obj.a[0].t.endswith('&') else '')+s.p(obj,12),g.name,a)
            return '%s%s%s(%s)'%(s.p(obj,13),'.' if obj.k=='var' and obj.a[0].t.endswith('&') else '->',g.name,a)
        if k=='vcall':
            st,slot,obj,args=n.a; a=', '.join(s.p(x) for x in s.fixargs(args,st.virt[slot][1])); f=st.virt[slot][0]
            if any(q.name==f for q,_ in st.meth.values()) or st.name==s.sig.cls and s.sig.name==f: f=st.virt[slot][0]='vf_%03X'%slot   # not hidden by another function of that name
            if obj.k in('var','m','g') and not(obj.k=='var' and obj.a[0].name=='this') and s.stale(obj,st.name): return '((%s *)%s)->%s(%s)'%(st.name,('&' if obj.k=='var' and obj.a[0].t.endswith('&') else '')+s.p(obj,12),f,a)
            if obj.k=='var' and obj.a[0].t.endswith('&'): return '%s.%s(%s)'%(obj.a[0].name,f,a)
            return '%s(%s)'%(f,a) if obj.k=='var' and obj.a[0].name=='this' else '%s->%s(%s)'%(s.p(obj,13),f,a)
        if k=='?': return w('%s ? %s : %s'%(s.p(n.a[0],1),s.p(n.a[1],1),s.p(n.a[2],1)),0.5)
        if k=='at':
            x=n.a[0]; g=None
            if x.k=='opx': t='At(%s, %s)'%(s.p(x),s.p(n.a[1])); return t if q==99 else w('&'+t,12)
            if x.k=='m' and getattr(x.a[0],'arr',0): t='%s[%s]'%(s.p(x,13),s.p(n.a[1])); return t if q==99 else w('&'+t,12)
            if x.k=='gaddr':
                a,o=x.a; b0,z0=owner(a) if a not in ADDR else (a,1); o+=a-b0; a=b0
                if z0 and o==0:
                    new=a not in s.externs; s.p(N('gaddr',a,0,t='char *')); g=s.externs[a]
                    if new and g.arr: g.t=n.a[2]
            if g is not None and g.t==n.a[2]: t='%s[%s]'%(g.name,s.p(n.a[1]))
            else: t='((%s *)%s)[%s]'%(n.a[2],s.p(x,12),s.p(n.a[1])) if s.ty(x)!=n.a[2]+' *' else '%s[%s]'%(s.p(x,13),s.p(n.a[1]))
            return t if q==99 else w('&'+t,12)
        if k=='byval' and n.a[0].k!='val': raise Unsup('by value '+n.a[0].k)
        if k=='byval': return s.p(n.a[0].a[0]) if n.a[0].k=='val' else '?'
        if k=='val': return s.p(n.a[0],q)
        if k=='temp': return '%s(%s)'%(n.a[0],', '.join(s.p(x) for x in n.a[1]))
        if k=='addr': return w('&'+s.p(n.a[0],12),12)
        if k in('hdiv','hmod'): s.divh.add((k,n.a[2])); return '%s%s(%s, %s)'%('S' if n.a[2]=='s' else 'U',{'hdiv':'Div','hmod':'Mod'}[k],s.p(n.a[0]),s.p(n.a[1]))
        if k=='pcall' and n.a[0].k=='var' and n.a[0].a[0].arg and not s.o['fp'] and s.fpl.setdefault(n.a[0].a[0].name,n.a[1])==n.a[1]: return 'fn_%s(%s)'%(n.a[0].a[0].name,', '.join(s.p(x) for x in n.a[2]))
        if k=='pcall':
            q=n.a[1]; ats=G.split_top(q[q.index('(*)(')+4:-1]); return '((%s)%s)(%s)'%(q,s.p(n.a[0],12),', '.join(s.p(x) for x in s.fixargs(n.a[2],[z.strip() for z in ats])))
        if k=='new': g,args,f=n.a; a=', '.join(s.p(x) for x in args); return w('new%s %s%s'%('' if f==0 else '(%d)'%f,g.cls,'(%s)'%a if a else ''),12)
        if k=='ctor' and n.a[1].k=='cast' and False: pass
        if k=='ctor': return s.ctorcall(n)
        raise Unsup('print '+k)
    def ctorcall(s,n):
        """constructor of a member or of a base class: called by its symbol"""
        g,ob,args=n.a; nm=g.mangled
        if not re.fullmatch(r'\w+',nm): raise Unsup('constructor call')
        T=[]; A=[]; at=list(g.args or []) if (g.args or [])!=['void'] else []
        for q,x in enumerate([ob]+list(args)):
            t=at[q-1] if 0<q<=len(at) else None
            if x.k=='deref': x=x.a[1]
            if q==0 or t is not None and t[-1] in '&*' or t is None and isptr(s.ty(x)): T.append('void *'); z=s.p(x,12); A.append(z if q==0 and s.ty(x).endswith('*') else '(void *)'+z)
            elif t in PRIMS or t is None: T.append(t or 'long'); A.append(s.p(x))
            else: raise Unsup('constructor argument')
        s.vops['0ctor'+nm]='extern "C" void *%s(%s);'%(nm,', '.join(T)); return '%s(%s)'%(nm,', '.join(A))
    def lines(s,b,d=1):
        o=[]; t='    '*d
        for x in b:
            k=x[0]
            if k=='=' and x[1].k=='sobj' and x[2].k=='sobj' and x[1].a[1]!=x[2].a[1] and FIXED.get(x[1].a[1],1)==FIXED.get(x[2].a[1],2)>16: x=('=',x[1],N('sobj',x[2].a[0],x[1].a[1],t=x[1].a[1]))
            if k=='=' and x[1].k=='sobj' and x[2].k=='sobj' and s.nmq and not s.o['mq']:
                T='EXVec' if id(x) in s.icp and s.vassign and x[1].a[1] in('EXVector','EXVec','EXMaths::vec_xyzw') else x[1].a[1] if x[1].a[1]!=x[2].a[1] and 'EXVec' in(x[1].a[1],x[2].a[1]) else None
                if T=='EXVec': s.vops.setdefault('AMat0','')
                if T: x=('=',N('sobj',x[1].a[0],T,t=T),N('sobj',x[2].a[0],T,t=T))
            if k=='=' and x[2].k=='gaddr' and len(x[2].a)>1 and x[2].a[1]==0 and (ADDR.get(x[2].a[0],('',''))[1] or '').endswith(' virtual table') and x[1].k in('m','raw'):
                cn=ADDR[x[2].a[0]][1][:-14]; l=x[1]
                if l.k=='m': b,off=l.a[1],l.a[0].off; l.a[0].own.f.pop(off,None)
                else: b,off=l.a[0],l.a[1]
                if '<' in cn or '::' in cn or cn in s.inl or s.structs.get(cn) and s.structs[cn].vptr not in(None,off): raise Unsup('table address')
                if cn==s.sig.cls and (s.vst or s.base or s.members): raise Unsup('table address')
                e=s.bare(b)
                if e.k=='call' and e.a[1].name=='_EXAlloc' and all(z0.k=='c' for z0 in e.a[3]):
                    z=s.st(cn); z.vptr=off; z.f.pop(off,None); z.virt=z.virt or {}; s.inl[cn]=(None,[],off); fl=e.a[3][1].a[0]; s.opnew.add(fl==0); s.externs.pop(('f',e.a[0]),None); z.size=e.a[3][0].a[0]; o.append('%snew%s %s;'%(t,'' if fl==0 else '(%d)'%fl,cn)); continue
                z=s.st(cn); z.vptr=off; z.f.pop(off,None); z.virt=z.virt or {}; s.inl[cn]=(None,[],off); s.placed=True
                if getattr(z,'size',1<<30)==1<<30: z.size=off+4
                o.append('%snew (%s) %s;'%(t,s.p(N('cast','void *',b,t='void *')),cn)); continue
            if k=='=':
                l,v=x[1],x[2]; lt=s.ty(l); e=s.p(v); vt=s.ty(v)
                if s.sig.const and l.k=='m' and l.a[1].k=='var' and l.a[1].a[0].name=='this': o.append('%s((%s *)this)->m_%X = %s;'%(t,s.sig.cls,l.a[0].off,s.p(N('cast',lt,v,t=lt)) if isptr(lt)!=isptr(vt) else e)); continue
                if '(*)' in vt and '(*)' not in lt: e='(long)'+s.p(v,12)
                elif isptr(lt) and v.k=='var' and (v.a[0].t.endswith('&') or v.a[0].name=='this' and s.sig.const): e=s.p(N('cast',lt,v,t=lt))
                elif isptr(lt) and not(vt==lt or v.k=='c' and v.a[0]==0): e='(%s)%s'%(lt,s.p(v,12))
                elif isptr(vt) and not isptr(lt) and v.k!='sobj': e='(long)'+s.p(v,12)
                if v.k=='b' and v.a[0] in('+','-','|','&','*','^') and s.same(v.a[1],l) and l.k in('m','g') and not isptr(s.ty(l)) and not isptr(s.ty(v.a[2])): o.append('%s%s %s= %s;'%(t,s.p(l),v.a[0],s.p(v.a[2]))); continue
                o.append('%s%s = %s;'%(t,s.p(l),e))
            elif k=='set':
                v,e=x[1],x[2]; et=s.ty(e); c='(%s)'%v.t if (isptr(v.t) and et!=v.t and not(e.k=='c' and e.a[0]==0)) else '(long)' if isptr(et) and not isptr(v.t) else ''
                if not isptr(v.t) and v.t not in PRIMS and '(' not in v.t and et!=v.t: o.append('%s%s = (%s)%s;'%(t,v.name,v.t,s.p(e,12))); continue
                if isptr(v.t) and e.k=='var' and (e.a[0].t.endswith('&') or e.a[0].name=='this' and s.sig.const): o.append('%s%s = %s;'%(t,v.name,s.p(N('cast',v.t,e,t=v.t)))); continue
                if '(*)' in et and '(*)' not in v.t: o.append('%s%s = (long)%s;'%(t,v.name,s.p(e,12))); continue
                o.append('%s%s = %s%s;'%(t,v.name,c,s.p(e,12 if c else 0)))
            elif k=='do' and x[1].k=='hcall':
                v,c=x[1].a
                hk=c.a[1].mangled if c.k=='call' else (c.a[0].name,c.a[1]) if c.k=='vcall' else None; h0=s.hct.setdefault(hk,v.t)
                if hk and h0!=v.t:
                    s.st(h0); o.append('%s*(%s *)&%s = %s;'%(t,h0,v.name,s.p(c))); s.tmpv.add(v.name); continue
                if c.k=='call' and c.a[1].cls: s.structs[c.a[1].cls].meth[c.a[1].mangled][1]=v.t
                elif c.k=='call' and ('f',c.a[0]) in s.externs: s.externs['f',c.a[0]][2]=v.t
                elif c.k=='vcall': c.a[0].virt[c.a[1]][2]=v.t
                o.append('%s%s%s = %s;'%(t,'' if v.name in s.inits else v.t+' ',v.name,s.p(c))); s.inits.add(v.name)
            elif k=='do' and x[1].k=='zinit': v=x[1].a[0]; o.append('%s%s%s = {0};'%(t,'' if v.name in s.inits else v.t+' ',v.name)); s.inits.add(v.name)
            elif k=='do' and x[1].k=='vinit' and x[1].a[0].name in s.noinit: v,a=x[1].a; o.append('%s%s = %s;'%(t,v.name,s.p(a)))
            elif k=='do' and x[1].k=='vinit': v,a=x[1].a; o.append('%s%s %s = %s;'%(t,'EXVec' if v.t=='EXVec' else 'EXVector',v.name,s.p(a))); s.inits.add(v.name)
            elif k=='do' and x[1].k=='vctor' and isinstance(x[1].a[0],Var) and x[1].a[0].name in s.noinit: v,a=x[1].a; o.append('%s%s = EXVector(%s);'%(t,v.name,', '.join(s.p(q) for q in a)))
            elif k=='do' and x[1].k=='vctor': v,a=x[1].a; o.append('%sEXVector %s(%s);'%(t,v.name,', '.join(s.p(q) for q in a))); s.inits.add(v.name)
            elif k=='do' and x[1].k=='ctor':
                g,ob,args=x[1].a
                if ob.k!='lea' or ob.a[0].t!=g.cls or ob.a[0].name in s.inits: o.append(t+s.ctorcall(x[1])+';'); continue
                a=', '.join(s.p(q) for q in args); o.append('%s%s %s%s;'%(t,g.cls,ob.a[0].name,'(%s)'%a if a else '')); s.inits.add(ob.a[0].name)
            elif k=='do' and x[1].k=='dtor':
                g,ob,ch=x[1].a
                if ob.k=='lea' and ob.a[0].t==g.cls and s.const(ch)==2: continue  # destroyed at end of scope
                if s.const(ch)==3: s.st(g.cls); o.append('%sdelete %s;'%(t,s.p(ob if s.ty(ob)==g.cls+' *' else N('cast',g.cls+' *',ob,t=g.cls+' *'),12))); continue
                if s.const(ch)==2 and ob.k!='lea' and '::' not in g.cls and '<' not in g.cls: o.append('%s%s->~%s();'%(t,s.p(ob if s.ty(ob)==g.cls+' *' else N('cast',g.cls+' *',ob,t=g.cls+' *'),13) if s.ty(ob)==g.cls+' *' else '((%s *)%s)'%(g.cls,s.p(ob,12)),g.cls)); continue
                raise Unsup('destructor call')
            elif k=='do': o.append(t+s.p(x[1])+';')
            elif k=='return':
                if x[1] is None: o.append(t+'return;')
                elif x[1].k=='var' and x[1].a[0].name=='this' and s.sig.const: o.append('%sreturn (%s)this;'%(t,s.rtype))
                else:
                    e=x[1]; et=s.ty(e); c='(%s)'%s.rtype if isptr(s.rtype) and et!=s.rtype and not(e.k=='c' and e.a[0]==0) else '(long)' if isptr(et) and not isptr(s.rtype) else ''
                    o.append('%sreturn %s%s;'%(t,c,s.p(e,12 if c else 0)))
            elif k=='if':
                a=x[2]; e=x[3]
                if not e and len([z for z in a if z[0]!='label'])==1 and a[-1][0]=='do' and a[-1][1].k=='dtor' and x[1].k=='rel' and x[1].a[0]=='!=' and s.const(x[1].a[2])==0 and s.const(a[-1][1].a[2])==3 and s.same(s.bare(x[1].a[1]),s.bare(a[-1][1].a[1])): o+=s.lines(a,d); continue
                c=s.p(x[1])
                o.append('%sif (%s) {'%(t,c)); o+=s.lines(a,d+1)
                if e: o.append(t+'} else {'); o+=s.lines(e,d+1)
                o.append(t+'}')
            elif k=='dowhile': o.append(t+'do {'); o+=s.lines(x[1],d+1); o.append('%s} while (%s);'%(t,s.p(x[2])))
            elif k=='while': o.append('%swhile (%s) {'%(t,s.p(x[1]))); o+=s.lines(x[2],d+1); o.append(t+'}')
            elif k=='forever': o.append(t+'for (;;) {'); o+=s.lines(x[1],d+1); o.append(t+'}')
            elif k=='switch':
                o.append('%sswitch (%s) {'%(t,s.p(x[1])))
                for vs,df,bd in x[2]:
                    for v in vs: o.append('%scase %d:'%(t,v))
                    if df: o.append(t+'default:')
                    z=s.lines(bd,d+1); o+=z or [t+'    break;']
                o.append(t+'}')
            elif k=='delete':
                e=x[1]
                if len(x)<3 and not isptr(s.ty(e)): x=('delete',e,'char *')
                o.append('%sdelete %s;'%(t,s.p(e if len(x)<3 or s.ty(e)==x[2] else N('cast',x[2],e,t=x[2]),12)))
            elif k=='block': o.append(t+'{'); o+=s.lines(x[1],d+1); o.append(t+'}')
            elif k in('break','continue'): o.append(t+k+';')
            elif k=='jump': s.labels.add(x[1]); o.append('%sgoto L%d;'%(t,x[1]))
            elif k=='label': o.append(('label',x[1]))
            else: raise Unsup('goto')
        return o
    def hoist(s,body):
        top=[]
        if not s.o['pa']:   # a parameter whose address is taken: the store is the compiler's own
            for q,x in enumerate(body):
                m=re.match(r'    (l\d+)(\.m_0)? = (?:\(\w+\))?(a\d+);$',x)
                if not m or any('{' in y or re.match(r'L\d+:;$',y) for y in body[:q]): continue
                v=next((v for v in s.lvar.values() if v.name==m[1]),None); a=next((v for v in s.params if v.name==m[3]),None)
                if v is None or a is None or getattr(a,'decl',None) or a.t.endswith('&') or sum(len(re.findall(r'\b%s\b'%a.name,y)) for y in body)!=1 or any(re.search(r'\b%s\b'%a.name,y) for y in s.alias): continue
                if m[2] and set(s.st(v.t).f)-{0} or not m[2] and v.t not in PRIMS and not isptr(v.t) or any(re.search(r'\b%s\b'%v.name,y) for y in body[:q]) or not any('&'+v.name in y for y in body) or sum(1 for y in body if re.search(r'\b%s(\.m_0)? = '%v.name,y))!=1: continue
                s.npa=1; s.inits.add(v.name); body=[re.sub(r'\b%s(\.m_0)?\b'%v.name,a.name,y) for z,y in enumerate(body) if z!=q]; break
        for q in range(len(body)):
            m=re.match(r'( +)([A-Za-z_][\w:]*) (l\d+)( = .*;| ?\(.*\);|;)$',body[q])
            if not m or m[2] in('return','goto','delete'): continue
            n=len(m[1]); e=next((z for z in range(q+1,len(body)) if body[z].strip() and len(body[z])-len(body[z].lstrip())<n and not re.match(r'L\d+:;$',body[z])),len(body)); P=re.compile(r'\b%s\b'%m[3])
            lab=any(re.match(r'L\d+:;$',x) for x in body[q:]) and any('goto ' in x for x in body[:q])
            if not lab and not any(P.search(x) for x in body[:q]+body[e:]): continue
            top.append('    %s %s;'%(m[2],m[3])); body[q]=m[1]+m[3]+(m[4] if m[4][:3]==' = ' else ' = %s%s;'%(m[2],m[4][:-1].strip() or '()')); s.hoisted=1
        return top+body
    def source(s):
        s.ncom=0; g=s.sig; s.eltext=[]; s.eend=0
        if s.members or s.earr or s.marr:
            st=s.st(g.cls); vo=s.vst[0][0] if s.vst else None
            for off,q,cnt,size in s.marr:
                f=Field(st,off,q.cls,cnt*size); f.arr=cnt; f.member=True; st.f[off]=f; s.st(q.cls).size=size
        for off,(q,a) in s.members.items():
            nx=min([x for x in list(st.f)+list(s.members)+([vo] if vo is not None else []) if x>off]+[off+max(4,getattr(s.st(q.cls),'size',4) if getattr(s.st(q.cls),'size',1<<30)<1<<30 else 4)]); f=Field(st,off,q.cls,nx-off); f.member=True; st.f[off]=f; s.st(q.cls).size=nx-off
        for q,(off,cnt,size,txt,flds) in enumerate(s.earr):
            nm='S_e%d'%q
            if off is None:
                pv=max([x for x in s.members]+[s.eend],default=0); nx=min([x for x in list(st.f)+list(s.members) if x>pv]+[getattr(st,'size',1<<30)]); off=(nx if nx<1<<30 else pv+max(4,getattr(st.f.get(pv),'n',4))+cnt)-cnt
                if pv in st.f and off<pv+st.f[pv].n:
                    st.f[pv].n=off-pv
                    if getattr(st.f[pv],'member',False): s.st(st.f[pv].t).size=off-pv
            s.eend=off+cnt*size-1; f=Field(st,off,nm,cnt*size); f.arr=cnt; f.member=True; st.f[off]=f; s.eltext.append('struct %s { %s%s(void) {%s} %s };'%(nm,'' if g.ctor else '~',nm,txt,flds or 'char c[%d];'%size) if txt is not None else 'struct %s_base { %s%svirtual ~%s_base(void); };\nstruct %s : %s_base { %svirtual ~%s(void); };'%(nm,'char p0[%d]; '%flds[0] if flds[0] else '',''.join('virtual void vf_%03X(void); '%z for z in range(8,flds[1],4)),nm,nm,nm,'char p1[%d]; '%(size-flds[0]-4) if size>flds[0]+4 else '',nm))
        for v in s.vars:
            if v.t.endswith('&'): v.t=v.t[:-1].strip()+' *'
        s.noinit=set()
        if s.nmq and not s.o['mq']:   # a vector that gets its value more than once, or in an inner block, needs a declaration of its own
            al=[z for z in s.allst(s.body)]; use={}
            for z in al:
                if z[0]=='do' and z[1].k in('vinit','vctor') and isinstance(z[1].a[0],Var): use.setdefault(z[1].a[0].name,[]).append((z,z[1].a[0]))
            for nm,l in use.items():
                v=l[0][1]
                def holds(b):
                    for q,z in enumerate(b):
                        if z is l[0][0]: return b[q:]
                        for y in z[1:]:
                            if isinstance(y,list):
                                for bb in([bd for _,_,bd in y] if z[0]=='switch' else [y]):
                                    r=holds(bb)
                                    if r is not None: return r
                    return None
                b=holds(s.body)
                if len(l)>1 or b is not None and s.refs(b,v)!=s.refs(s.body,v): s.noinit.add(nm)
        body=s.lines(s.body); body=[x if isinstance(x,str) else 'L%d:;'%x[1] for x in body if isinstance(x,str) or x[1] in s.labels]
        if len(set(x for x in body if re.match(r'L\d+:;$',x)))<len(s.labels): raise Unsup('goto')
        body=s.hoist(body)
        while body and body[-1].strip()=='return;' and body[-1].startswith('    r'): body.pop()
        head=['    %s %s;'%(v.t,v.name) if not v.t.endswith('*') else '    %s%s;'%(v.t,v.name) for v in s.vars if any(re.search(r'\b%s\b'%v.name,l) for l in body)]
        body=s.alias+['    %s = (%s)%s;'%(t.replace('(*)','(*fn_%s)'%v,1),t,v) for v,t in s.fpl.items()]+body
        body=['    %s %s%s;'%(v.t,v.name,'[%d]'%v.arr if getattr(v,'arr',0) else '') for o,v in sorted(s.lvar.items()) if v.name not in s.goneloc and v.name not in s.inits or v.name in s.tmpv and any(re.search(r'\b%s\b'%v.name,l) for l in body)]+head+body
        if s.inits:   # objects get their place in the frame in the order of their declarations
            of={}
            for o,v in s.lvar.items(): of[v.name]=o
            for w,v in s.inst.items(): of[w.name]=v.off
            I=[]; T=[]
            for q,x in enumerate(body):
                if not isinstance(x,str): continue
                m=re.match(r'    (?:EXVector|EXVec|S_\w+|[\w:]+) (l\d+(?:_\d+)?)(\(| = |;|\[)',x)
                if m and m[1] in of and not x.startswith('    return'): (T if m[2] in';[' else I).append((q,m[1]))
            mv={}
            for q,n in T:
                c=[k for k,m in I if of[m]<of[n] and k>q]
                if not c: continue
                k=max(c); use=next((z for z in range(q+1,len(body)) if isinstance(body[z],str) and re.search(r'\b%s\b'%n,body[z])),None)
                if use is None or use>k: mv[q]=k
                else:
                    c=[z for z in c if z<use]
                    if c: mv[q]=max(c)
            if mv:
                s.ndm=1
                if not s.o['dm']:
                    new=[]
                    for q,x in enumerate(body):
                        if q not in mv: new.append(x)
                        new+=[body[z] for z in sorted(mv,key=lambda z:of[re.match(r'    \S+ (l\d+)',body[z])[1]]) if mv[z]==q]
                    body=new
        for q in range(len(body)-1,-1,-1):   # a value object declared at the top and again where it gets its value
            m=re.fullmatch(r'    ([\w:]+) (l\d+);',body[q])
            if not m: continue
            hits=[z for z in range(q+1,len(body)) if re.search(r'\b%s\b'%m[2],body[z])]; again=[z for z in hits if re.match(r'    %s %s( = |\()'%(re.escape(m[1]),m[2]),body[z])]
            if not again: continue
            keep=again[0]==hits[0]
            for z in again[1 if keep else 0:]: body[z]=re.sub(r'^    %s (%s)\((.*)\);$'%(re.escape(m[1]),m[2]),r'    \1 = %s(\2);'%m[1],body[z]) if '%s('%m[2] in body[z] and ' = ' not in body[z].split('(')[0] else body[z].replace('    %s %s ='%(m[1],m[2]),'    %s ='%m[2],1)
            if keep: del body[q]
        seen=set(); dd=[]
        for q,x in enumerate(body):
            if isinstance(x,str) and re.fullmatch(r'    [\w:]+ l\d+(_\d+)?(\[\d+\])?;',x):
                if x in seen: dd.append(q)
                seen.add(x)
        for q in reversed(dd): del body[q]
        if s.o['pad']:
            z=s.o['pad']; z=z-3 if z in(4,8) else z   # arrays of 1, 2, 4 or 8 bytes live in registers
            at=0 if s.o['padf']==1 else len(body)-(body[-1].startswith('    return')) if s.o['padf']==2 and body else len([x for x in body if x.startswith('    ') and re.match(r'    [\w:<>, ]+ \**l\d+(\[\d+\])?;$',x)])
            body.insert(at,'    char unused[%d];'%z)
        scopes={}; used=set(); names=set()
        def need(t):
            if '(' in t:
                for x in re.findall(r'[A-Za-z_][\w:]*',t):
                    if x not in PRIMS and x not in('unsigned','signed','const','long','int','char','short','void','float'): need(x+' *')
                return
            p=pointee(t) if isptr(t) else re.sub(r'\bconst\b','',t).strip()
            while p.endswith('*') or p.endswith('&'): p=pointee(p)
            if '<' in p:
                if '::' in re.sub(r'<.*','',p) or not p.endswith('>'): raise Unsup('template argument')
                for x in G.split_top(p[p.index('<')+1:-1]):
                    if re.fullmatch(r'-?\d+',x.strip()): raise Unsup('template number')
                    need(x.strip())
                names.add((p,False)); return
            if p in PRIMS or p in('unsigned','...') or re.fullmatch(r'S_e\d+',p): return
            enum=not isptr(t) and p not in G.CLASSES and p not in s.structs
            names.add((p,enum))
        for t in g.args: need(t)
        if g.cls: need(g.cls+' *')
        for st in list(s.structs.values()):
            need(st.name+' *')
            for f in st.f.values(): need(f.t)
            for m,(q,rt) in st.meth.items(): need(rt); [need(t) for t in q.args]
            for v in st.virt.values(): need(v[2]); [need(t) for t in v[1]]
        for v in s.vars: need(v.t)
        for v in s.lvar.values(): need(v.t+' *')
        need(s.rtype); stat={}
        for k,v in s.externs.items():
            if isinstance(k,tuple): need(v[2]); [need(t) for t in v[1]]
            else:
                need(v.t+' *' if getattr(v,'isobj',False) else v.t)
                if v.cl: names.add((v.cl,False)); stat.setdefault(v.cl,[]).append(v)
        names={n:e and (n,False) not in names for n,e in names}
        for n in list(names):
            if '<' in n: continue
            q=n.split('::')
            for i in range(1,len(q)): names.setdefault('::'.join(q[:i]),False)
        def decl(t,n):
            if '(&)' in t: return t.replace('(&)','(&%s)'%n,1)
            if '(*)' in t: return t.replace('(*)','(*%s)'%n,1)
            return '%s%s'%(t,n) if isptr(t) else '%s %s'%(t,n)
        def fnptr(t): return t
        def ar(ts): return ', '.join(ts) if ts else 'void'
        def members(n,ind):
            st=s.structs.get(n); o=['%sstruct %s;'%(ind,c[len(n)+2:]) for c in sorted(names) if c.startswith(n+'::') and '::' not in c[len(n)+2:] and not names[c]]
            for c in sorted(names):
                if c.startswith(n+'::') and '::' not in c[len(n)+2:]:
                    b=c[len(n)+2:]
                    if names[c]: o.append('%senum %s { %s_0 };'%(ind,b,b))
                    else: o+=define(c,ind)
            if n==g.cls:
                o.append('%s%s%s%s(%s)%s;'%(ind,'static ' if g.static else '','' if g.ctor or g.dtor else decl(s.rtype,''),g.name,ar(g.args),' const' if g.const else ''))
            if n=='EXVector' and (s.vctor or s.vassign):
                st=s.st(n)
                for k in(0,4,8,12): st.f.setdefault(k,Field(st,k,'float',4))
                if s.vctor: o.append('%sEXVector(void) {}'%ind); o.append('%sEXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }'%ind)
                if s.vassign: o.append('%svoid Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }'%ind); o.append('%sEXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }'%ind)
            if n in s.mws:
                st=s.st(n); fk=range(0,getattr(st,'size',16),4)
                for k in fk: st.f.setdefault(k,Field(st,k,'long',4))
                o.append('%svoid operator=(const %s &v) { %s }'%(ind,n,' '.join('m_%X = v.m_%X;'%(k,k) for k in fk)))
            if n=='EXVector' and s.vcopy:
                if not s.vctor and not s.vassign:
                    for k in(0,4,8,12): s.st(n).f.setdefault(k,Field(s.st(n),k,'float',4))
                if not s.vctor: o.append('%sEXVector(void) {}'%ind)
                o.append('%sEXVector(const EXVector &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }'%ind)
            if st:
                cts=[q for q,rt in st.meth.values() if q.ctor]+([g] if n==g.cls and g.ctor else [])
                if cts and all(q.args and q.args!=['void'] for q in cts) and any(v.t==n for v in s.lvar.values()): o.append('%s%s(void) {}'%(ind,re.sub(r'<.*','',n).split('::')[-1]))
            lv=next((v for v in s.lvar.values() if v.t==n and v.size==8 and '<' not in n and '::' not in n and not(st and (st.virt or any(q.ctor or q.dtor for q,rt in st.meth.values()))) and n!=g.cls and not s.icall.get(n)),None)
            if lv is not None and not s.o['cs'] and n not in s.valctor and st and all(getattr(f,'n',0)==4 and not getattr(f,'arr',0) for f in st.f.values()):
                s.ncs=1
                for k in(0,4): st.f.setdefault(k,Field(st,k,'float' if any(f.t=='float' for f in st.f.values()) else 'long',4))
                o.append('%s%s(void) {}'%(ind,n)); o.append('%s%s(const %s &v) { m_0 = v.m_0; m_4 = v.m_4; }'%(ind,n,n)); vn_skip=0
            if n=='S_res' and s.resctor: o.append('%sS_res(%s) { %s }'%(ind,', '.join('%s'%decl(t,'v%d'%q) for q,(f,t) in enumerate(s.resctor)),' '.join('m_%X = v%d;'%(f,q) for q,(f,t) in enumerate(s.resctor))))
            if n in s.mident:
                b9=n.split('::')[-1]; o.append('%s%s(void) {}'%(ind,b9)); o.append('%s%s(int) { PSMTX44Identity((char *)this); }'%(ind,b9))
            if n in s.copyas and n!='EXString': o.append('%s%s(void) {}'%(ind,n) if not any(q.ctor for q,rt in (st.meth.values() if st else ())) and n not in s.valctor else ''); o.append('%s%s(const %s &v) { operator=((%s &)v); }'%(ind,n,n,n))
            if n=='EXString' and s.strt:
                o.append('%sEXString(const EXString &v) { *(long *)this = *(long *)&v; IncRefCount(); }'%ind); o.append('%s~EXString() { DeallocMem(); }'%ind); hv={q.name for q,rt in st.meth.values()} if st else set()
                if 'IncRefCount' not in hv: o.append('%svoid IncRefCount(void);'%ind)
                if 'DeallocMem' not in hv: o.append('%svoid DeallocMem(void);'%ind)
                if 'operator=' not in hv: o.append('%sEXString &operator=(EXString &);'%ind)
                if g.cls!='EXString' and not any(q.ctor for q,rt in (st.meth.values() if st else ())): o.append('%sEXString(char *);'%ind)
            vn=set()
            for sg,fl in s.valctor.get(n,{}).items():
              if len(fl) in vn: continue
              vn.add(len(fl))
              if not(n=='EXVector' and s.vctor and len(fl)==4 and all(t=='float' for f,t in fl)): o.append('%s%s(%s) { %s }'%(ind,n.split('::')[-1],', '.join(decl(t,'v%d'%q) for q,(f,t) in enumerate(fl)),' '.join('m_%X = v%d;'%(f,q) for q,(f,t) in enumerate(fl))))
            if n in s.icall: o.append('%s%s(void) { %s }'%(ind,re.sub(r'<.*','',n).split('::')[-1],s.icall[n]))
            for v in stat.get(n,[]): o.append('%sstatic %s%s;'%(ind,decl(v.t,v.name.split('::')[-1]),'[]' if v.arr else ''))
            if st:
                for m,(q,rt) in st.meth.items():
                    if q is g or q.mangled==g.mangled: continue
                    o.append('%s%s%s%s(%s)%s;'%(ind,'static ' if q.static else '','' if q.ctor or q.dtor else decl(rt,''),q.name,ar(q.args),' const' if q.const else ''))
            return o
        def fields(st,lo,hi,ind,end=None):
            o=[]; pos=lo
            for off in sorted(st.f):
                f=st.f[off]
                if not lo<=off<hi: continue
                if off<pos: raise Unsup('overlapping fields')
                if off%f.n and not getattr(f,'member',False): raise Unsup('unaligned field')
                if off>pos: o.append('%schar pad_%X[0x%X];'%(ind,pos,off-pos))
                o.append('%s%s%s;'%(ind,decl(f.t,'m_%X'%off),'[%d]'%f.arr if getattr(f,'arr',0) else '')); pos=off+f.n
            if end is None and getattr(st,'size',0) and pos<st.size<1<<30: o.append('%schar pad_%X[0x%X];'%(ind,pos,st.size-pos))
            if end is not None and end>pos: o.append('%schar pad_%X[0x%X];'%(ind,pos,end-pos))
            return o
        def vfuncs(st,b,ind):
            v=[]
            for sl in range(8,max(st.virt or {8:0})+1,4):
                if sl in st.virt:
                    nm,ats,rt=st.virt[sl]; ats=['long' if '::' in z and not isptr(z) and z not in s.structs and z not in G.CLASSES else z for z in ats]; v.append('%s    virtual ~%s(void);'%(ind,b) if nm=='~' else '%s    virtual %s%s(%s);'%(ind,decl(rt,''),nm,ar(ats)))
                else: v.append('%s    virtual void vf_%03X(void);'%(ind,sl))
            return v
        def special(st,b,ind,m):
            """class whose constructor or destructor this is"""
            vo=s.vst[0][0] if s.vst else None; o=[]
            bn=s.base[0].cls if s.base else None
            if bn is None and len(s.vst)==2:
                y=s.vst[0 if g.ctor else 1][1]; bn=next((c for c in G.CLASSES if '<' not in c and '__vt_'+G.cls(c)==y),None)
                if bn is None: raise Unsup('inline base')
                s.inline_base=True
            elif len(s.vst)==1 and bn is None and '<' not in g.cls and s.vst[0][1]!='__vt_'+G.cls(g.cls):
                y=s.vst[0][1]; bn=next((c for c in G.CLASSES if '<' not in c and '__vt_'+G.cls(c)==y),None)
                if bn is None: raise Unsup('inline base')
                s.inline_base=True
            elif len(s.vst)>1: raise Unsup('several vtable stores')
            if bn:
                if '::' in bn or '<' in bn and getattr(s,'inline_base',False): raise Unsup('nested base')
                poly='__vt_'+G.cls(bn) in M.SYM or getattr(s,'inline_base',False); bt=s.structs.get(bn) or Struct(bn); lim=1<<30 if vo is None else vo
                for off,f in bt.f.items(): st.f.setdefault(off,f)
                o.append('%s%sstruct %s {'%(ind,'template <> ' if '<' in bn else '',bn)); 
                for q,rt in bt.meth.values(): o.append('%s    %s%s%s(%s)%s;'%(ind,'static ' if q.static else '','' if q.ctor or q.dtor else decl(rt,''),q.name,ar(q.args),' const' if q.const else ''))
                if getattr(s,'inline_base',False): o.append('%s    %s%s(void) {}'%(ind,'' if g.ctor else '~',bn))
                o+=fields(st,0,lim,ind+'    ',vo)
                if poly and vo is not None: o.append('%s    virtual void vf_008(void);'%ind)
                o.append('%s};'%ind); o.append('%sstruct %s : %s {'%(ind,b,bn)); o+=m
                if vo is not None: o+=['%s    virtual void vf_00C(void);'%ind]+fields(st,vo+4,1<<30,ind+'    ')
                s.basedone=bn
            else:
                if vo is not None and any(x>vo for x in st.f): return o+['%sstruct %s_base {'%(ind,b)]+fields(st,0,vo,ind+'    ',vo)+['%s    virtual void vf_008(void);'%ind,'%s};'%ind,'%sstruct %s : %s_base {'%(ind,b,b)]+m+fields(st,vo+4,1<<30,ind+'    ')+['%s    virtual void vf_00C(void);'%ind,'%s};'%ind]
                o.append('%sstruct %s {'%(ind,b)); o+=m+fields(st,0,1<<30,ind+'    ',vo)
                if vo is not None: o.append('%s    virtual void vf_008(void);'%ind)
            return o+['%s};'%ind]
        def define(n,ind):
            st=s.structs.get(n); b=n.split('::')[-1] if '<' not in n else n
            if '<' in n and (st and st.vptr is not None or n==g.cls and (s.vst or s.base or s.members)): raise Unsup('template with vtable')
            if any(x<0 for x in (st.f if st else [])): raise Unsup('negative field')
            m=members(n,ind+'    ')
            if n==getattr(s,'basedone',None): return []
            if n in s.inl and not(n==g.cls and (s.vst or s.base or s.members)):
                q,args,vo=s.inl[n]; o=[]; al=', '.join(s.p(x) for x in args)
                if q:
                    o+=['%sstruct %s {'%(ind,q.cls),'%s    %s(%s);'%(ind,q.cls,ar(q.args))]+['%s    char pad_0[0x%X];'%(ind,vo)]*(vo>0)+['%s    virtual void vf_008(void);'%ind,'%s};'%ind]
                    fs=[x for x in fields(st,vo+4,1<<30,ind+'    ')]
                    return o+['%sstruct %s : %s {'%(ind,b,q.cls),'%s    %s(void)%s {}'%(ind,b,' : %s(%s)'%(q.cls,al) if al else '')]+m+['%s    virtual void vf_00C(void);'%ind]+fs+['%s};'%ind]
                return ['%sstruct %s {'%(ind,b),'%s    %s(void) {}'%(ind,b)]+m+fields(st,0,vo,ind+'    ',vo)+['%s    virtual void vf_008(void);'%ind]+['%s};'%ind] if not any(x>vo for x in st.f) else ['%sstruct %s_base {'%(ind,b)]+fields(st,0,vo,ind+'    ',vo)+['%s    virtual void vf_008(void);'%ind,'%s};'%ind,'%sstruct %s : %s_base {'%(ind,b,b),'%s    %s(void) {}'%(ind,b)]+m+fields(st,vo+4,1<<30,ind+'    ')+['%s};'%ind]
            if n==g.cls and (s.vst or s.base or s.members): return special(st,b,ind,m)
            if st and st.vptr is not None:
                v=vfuncs(st,b+'_base',ind)
                return ['%sstruct %s_base {'%(ind,b)]+fields(st,0,st.vptr,ind+'    ',st.vptr)+v+['%s};'%ind,'%sstruct %s : %s_base {'%(ind,b,b)]+m+fields(st,st.vptr+4,1<<30,ind+'    ')+['%s};'%ind]
            f=fields(st,0,1<<30,ind+'    ') if st else []
            if f and st and not st.f: f=['%s    %s m_0[%d];'%(ind,'long',st.size//4)] if st.size%4==0 else ['%s    short m_0;'%ind] if st.size==2 else ['%s    char m_0[%d];'%(ind,st.size)]
            if '<' in n: b=n; return ['template <> struct %s {'%n]+m+f+['};'] if m or f else ['template <> struct %s;'%n]
            return ['%sstruct %s {'%(ind,b)]+m+f+['%s};'%ind] if m or f else ['%sstruct %s;'%(ind,b)]
        top=sorted(n for n in names if '::' not in n or '<' in n); o=['// @match %s'%g.mangled,'// 0x%08X, %d bytes: %s'%(g.addr,g.size,g.dem)]
        for n in top:
            if '<' in n: continue
            o+=(['enum %s { %s_0 };'%(n,n)] if names[n] else ['struct %s;'%n])
        tb={}
        for n in top:
            if '<' in n: tb.setdefault(n[:n.index('<')],len(G.split_top(n[n.index('<')+1:-1])))
        o+=['template <%s> struct %s;'%(', '.join('class T%d'%i for i in range(k)),b) for b,k in tb.items()]
        for k,z in sorted(s.divh): o.append('inline %s %s%s(%s a, %s b) { return a %s b; }'%(('long','S') if z=='s' else ('unsigned long','U') if True else 0,) if False else 'inline {0} {1}{2}({0} a, {0} b) {{ return a {3} b; }}'.format('long' if z=='s' else 'unsigned long','S' if z=='s' else 'U','Div' if k=='hdiv' else 'Mod','/' if k=='hdiv' else '%'))
        o+=[s.inlf[k] for k in sorted(s.inlf)]
        if '<' in s.clp: o.append('template <class T> inline T ClampHi(T v, T lo, T hi) { if (v >= hi) return hi; if (v <= lo) return lo; return v; }')
        if '>' in s.clp: o.append('template <class T> inline T ClampLo(T v, T hi, T lo) { if (v <= lo) return lo; if (v >= hi) return hi; return v; }')
        if s.usesub: o.append('template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }')
        if s.useobj: o.append('template <class T> inline T *Obj(T *p) { return p; }')
        if s.useval: o.append('template <class T> inline T Val(T v) { return v; }')
        if s.userot:
            o.append('template <class M, class V> inline void Rot_set_rotate(M *m, V &v, unsigned char o) { m->set_rotate(v, o); }')
            o.append('template <class M, class V> inline void Rot_set_rotate_quat(M *m, V &v) { m->set_rotate_quat(v); }')
            o.append('template <class M, class V> inline void Rot_set_rotate_axis(M *m, V &v) { m->set_rotate_axis(v); }')
        if s.useat: o.append('template <class T> inline T &At(T *p, long i) { return p[i]; }')
        if True in s.opnew: o.append('void *_EXAlloc(unsigned int, unsigned long);\ninline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }')
        if False in s.opnew: o.append(('' if True in s.opnew else 'void *_EXAlloc(unsigned int, unsigned long);\n')+'inline void *operator new(unsigned int n, unsigned long f) { return _EXAlloc(n, f); }')
        if s.placed: o.append('inline void *operator new(unsigned int, void *p) { return p; }')
        if s.opdel: o.append('void EXFree(void *);\n'+'inline void operator delete(void *p) { EXFree(p); }')
        # nested types must exist before use: classes that own nested names first
        own=lambda n:any(x.startswith(n+'::') for x in names)
        defs=[]
        for n in sorted((n for n in top if not names[n]),key=lambda n:(n!='EXVector',n==g.cls and bool(s.vst or s.base or s.members),not own(n),n)):
            if s.base and n==s.base[0].cls or any(q and q.cls==n for q,_,_ in s.inl.values()): continue
            if s.vst and n!=g.cls and not s.base and '__vt_'+(G.cls(n) if re.fullmatch(r'\w+',n) else '')==s.vst[0 if g.ctor else -1][1]: continue
            d=define(n,'')
            if len(d)>1: defs.append((n,d))
        done=set(); TX={n:'\n'.join(d) for n,d in defs}   # a type comes after the types it contains or whose nested names it uses
        dep={n:[m for m,_ in defs if m!=n and '<' not in m and (own(m) and re.search(r'(?<![\w:])%s::'%m,TX[n]) or re.search(r'(?m)(^\s+|: )%s (m_\w+|\{)'%m,TX[n]))] for n in TX}
        def put(n,st=()):
            if n in done or n in st: return
            for m in dep[n]: put(m,st+(n,))
            done.add(n); o.extend(next(d for k,d in defs if k==n))
        for n,_ in defs: put(n)
        for k,v in s.externs.items():
            if isinstance(k,tuple):
                q,ats,rt=v
                if q.name=='_EXAlloc' and s.opnew: continue
                o.append('%s%s%s(%s);'%('extern "C" ' if q.c else '',decl(rt,''),q.name,ar(ats)))
            elif not v.cl: o.append('extern "C" %s%s;'%(decl(v.t,v.name),'[]' if v.arr else ''))
        if s.eltext: q=next(z for z,x in enumerate(o) if x.startswith('struct') and x.endswith('{')); o[q:q]=s.eltext
        if s.mident: o.insert(0,'extern "C" void PSMTX44Identity(char *);')
        if any('EXVec ' in z for z in s.vops.values()): o.append('struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };')
        o+=[s.vops[k] for k in sorted(s.vops)]
        il=[]
        if g.ctor:
            if s.base and s.base[1]: il.append('%s(%s)'%(s.base[0].cls,', '.join(s.p(x) for x in s.base[1])))
            for off in sorted(s.members):
                if s.members[off][1]: il.append('m_%X(%s)'%(off,', '.join(s.p(x) for x in s.members[off][1])))
        o.append('%s%s%s(%s)%s {'%('' if g.ctor or g.dtor else decl(s.rtype,''),g.cls+'::' if g.cls else '',g.name,', '.join(decl(getattr(p,'decl',p.t),p.name) for p in s.params)+(', ...' if '...' in g.args else '') or 'void',(' const' if g.const else '')+(' : '+', '.join(il) if il else '')))
        return '\n'.join(o+body+['}'])+'\n'

def make(addr,o=None):
    for _ in range(6):
        try: d=Dec(addr,o); return d,d.source()
        except Retry: continue
    raise Unsup('signature')
def candidates(addr): return [make(addr)[1]]
def search(addr,score,limit=40):
    """try option settings, keeping whichever scores best; score(source) -> (value, matched). Returns (value, source, matched).
    score.bad / score.frame hold the differing offsets and (compiled, original) stack frame size of the last compile"""
    seen={}; cur={}; first=None
    for cur in ({},{'sw':1},{'tmp':32},{'sw':1,'tmp':32}):
        try: d,src=make(addr,cur); break
        except Unsup as e: first=first or e
    else: raise first
    best=score(src); seen[src]=best; bs=src; info=(score.bad,score.frame); score.last=score.words
    if best[1]: return best[0],src,True
    if best[0] is None: best=(-1,False)
    def tryo(o):
        nonlocal best,bs,d,cur,info
        if len(seen)>=limit: return 0
        try: x,c=make(addr,o)
        except Unsup: return 0
        except (KeyError,IndexError,AttributeError,TypeError,ValueError,RecursionError): return 0
        if c in seen: return 0
        v=score(c); seen[c]=v
        if v[0] is None: return 0
        if v[1]: best=v; bs=c; return 2
        if v[0]>best[0]+1e-9: best=v; bs=c; d=x; cur=o; info=(score.bad,score.frame); score.last=score.words; return 1
        return 0
    def order():
        """the scheduler permutes statements: put each statement where the compiled result says its slot is"""
        W=score.last; got=0; key=lambda w:(w>>26,w&0xffff) if 32<=w>>26<=54 else None; O={addr+4*q:w for q,w in enumerate(struct.unpack('>%dI'%(D_size//4),M.rd(addr,D_size)))}
        pm=[]
        for bk,L in d.nst.items():
            n=len(L)
            if n<2 or n>40: continue
            ks=[key(O.get(addr+((a-addr)&0xfffff)&~3,0)) if a else None for a in L]; idx=[q for q in range(n) if ks[q] and ks.count(ks[q])==1 and sum(1 for w in W if key(w)==ks[q])==1]
            if len(idx)<2: continue
            mine={q:next(z for z,w in enumerate(W) if key(w)==ks[q]) for q in idx}
            rm=sorted(idx,key=lambda q:mine[q]); ro=sorted(idx,key=lambda q:L[q])   # order in mine, order wanted
            if rm==ro: continue
            slot={q:rm.index(q) for q in idx}; perm=list(range(n))
            for q in idx: perm[q]=ro[slot[q]]
            S=d.S.get(bk)
            if not S or len(S)!=n: continue
            De=[d.deps(x) for x in S]; pos={x:z for z,x in enumerate(perm)}
            if all(pos[a]<pos[b] or indep(De[a],De[b]) for a in range(n) for b in range(a+1,n)): pm.append((bk,tuple(perm)))
        return tuple(pm)
    D_size=Sig(addr).size
    for rnd in range(4):
        ch=False
        if best[0]>0.6:
            seenp=set(); base=cur
            for _ in range(5):
                pm=order()
                if not pm or pm in seenp: break
                seenp.add(pm); r=tryo(dict(cur,pm=cur.get('pm',())+pm))
                if r==2: return best[0],bs,True
                if not r: break
                ch=True
        if d.slack>=4 and not cur.get('la'):
            z=(d.slack+7)//8*8
            for k,f in((0,0),(z-8,2),(z-8,0),(z,2),(z,0)):
                if k<0: continue
                r=tryo(dict(cur,la=1,pad=k,padf=f))
                if r==2: return best[0],bs,True
                ch|=bool(r)
                if r and info[1][0]==info[1][1]: break
        if info[1][0]<info[1][1] and not cur.get('pad'):
            z=info[1][1]-info[1][0]
            for f,z in((0,z),(2,z),(1,z),(0,z-8),(0,z+8),(2,z-8)):
                if z<=0: continue
                r=tryo(dict(cur,pad=z,padf=f))
                if r==2: return best[0],bs,True
                ch|=bool(r)
                if r: break
        if info[1][0]>info[1][1] and cur.get('pad'):
            r=tryo(dict(cur,pad=0,padf=0))
            if r==2: return best[0],bs,True
            ch|=bool(r)
        opts=[('fl',v) for v in((1,2) if d.nfl else ())]+[('vs',1)]*bool(d.nvs)+[('mw',1)]*bool(d.nmw)+[('se',1)]*bool(d.nse)+[('ip',1)]*bool(d.nip)+[('kp',1)]*bool(d.nkp)+[('fm',1)]*bool(d.nfm)+[('zi',v) for v in((1,2) if d.nzi else ())]+[('lr',1)]*bool(d.nlr)+[('si',1)]*bool(d.nsi)+[('oc',1)]*bool(d.noc)+[('mq',v) for v in((1,2) if d.nmq else ())]+[('ns',1)]*bool(d.inst)+[('th',1)]*bool(d.nth)+[('dm',1)]*bool(d.ndm)+[('rw',1)]*bool(d.nrw)+[('ta',1)]*bool(d.nta)+[('ri',1)]*bool(d.nrt)+[('gv',1)]*bool(d.ngv)+[('rf',1)]*bool(d.nrf)+[('ra',1)]*bool(d.nra)+[('oa',2)]*bool(d.noa)+[('dp',v) for v in((2,1) if d.ndp else ())]+[('pl',v) for v in((2,3,1) if d.npl else ())]+[('ho',1)]*bool(d.nho)+[('rb',v) for v in((2,1) if d.nrb else ())]+[('rm',1)]*bool(d.nrm)+[('um',1)]*bool(d.num)+[('sx',1)]*bool(d.nsx)+[('ir',1)]*bool(d.nir)+[('rc',1)]*bool(d.nrc)+[('cl',1)]*bool(d.ncl)+[('hv2',1)]*bool(d.nhv2)+[('mx',1)]*bool(d.nmx)+[('ft',1)]*bool(d.nft)+[('ps',1)]*bool(d.nps)+[('fk',1)]*bool(d.nfk)+[('vm',1)]*bool(d.nvm)+[('ow',1)]*bool(d.nmw2)+[('ex',1)]*bool(d.nex)+[('mm',v) for v in((1,2) if d.nmm else ())]+[('mo',1)]*bool(d.nmo)+[('hr',v) for v in((2,1) if d.nhr else ())]+[('xm',1)]*bool(d.nxm)+[('st',1)]*bool(d.nstr)+[('ro',2)]*bool(d.nro)+[('ro',1)]*bool(d.nrg)+[('rg',2),('rg',1)]*bool(d.nrg)+[('ph',v) for v in range(1,d.nph+1)]+[('kd',1)]*bool(d.nkd)+[('gs',1)]*bool(d.ngs)+[('ie',1)]*bool(d.nel)+[('cw',1)]*bool(d.ncw)+[('cs',1)]*bool(d.ncs)+[('zo',1)]*bool(d.nzv)+[('zl',1)]*bool(d.nzl)+[('sp',1)]*(d.nsp==1)+[('sp',2)]*(d.nsp==2)+[('dl',1)]*bool(d.ndl)+[('vf',1)]*bool(d.nvf)+[('dt',1)]*bool(d.ndt)+[('rn',1)]*bool(d.nrn)+[('vi',1),('vo',1)]*bool(d.nvo)+[('ga',1)]*bool(d.nga)+[('hq',1)]*bool(d.nhq)+[('hv',1)]*bool(d.nhv)+[('nv',1)]*bool(d.nrv)+[('nu',1)]*bool(d.nus)+[('er',1)]*('if' in bs and ('goto' in bs or bs.count('return')>1 or getattr(d,'hoisted',0)>0))+[('pa',1)]*d.npa+[('cp',1)]*bool(d.ncp)+[('ca',1)]*bool(d.nca)+[('cv',1)]*bool(d.ncv)+[('sb',1)]*bool(d.nsb)+[('rl',v) for v in((2,1,8,32,64,128) if d.nrl else ())]+[('nr',1)]*d.nnr+[('kv',1)]*d.nkv+[('ob',1)]*bool(d.anc)+[('ob',2)]*(not d.anc and '(char *)this +' in bs)+[('hs',1)]*d.nhs+[('sk',1),('ka',1),('ma',1)]+[('ma',2)]*bool(d.nmb)+[('go',1),('kf',1),('li',1)]+[('ts',1)]*('if' in bs)+[('rv',5),('rv',6)]*(bs.count('return')>1)+[('mg',1)]*('if' in bs)+[('el',1)]*bool(d.elts or d.nat)+[('ai',1)]*bool(re.search(r'(short|char) a\d',bs))+[('ix',1<<b) for b in range(min(d.nix,4))]+[('rs',1)]*(d.hid is not None)+[('rv',1),('rv',2),('rv',4),('ord',3),('tmp',32),('rv',3),('vc',1),('tmp',16),('tmp',33),('tmp',1),('ord',1),('lp',2),('tmp',2),('tmp',3),('sw',2),('lp',1),('ord',2),('ord',4),('sw',1),('tmp',4),('tmp',8),('tmp',9)]+[('swap',1<<b) for b in range(min(d.nswap,5))]+[('com',1<<b) for b in range(min(d.ncom,6))]
        for k,v in opts:
            if k in('swap','com','ix'): v=cur.get(k,0)^v
            elif cur.get(k,0)==v: v=0
            r=tryo(dict(cur,**{k:v}))
            if r==2: return best[0],bs,True
            ch|=bool(r)
        # move single statements near the differences
        if best[0]>0.8:
            for q in range(3):
                mv=[]; bad=[addr+x for x in info[0]]
                for bk,L in d.nst.items():
                    if len(L)<2: continue
                    hot=[i for i,a in enumerate(L) if any(abs(a-x)<=12 for x in bad)] if len(bad)<40 else range(len(L))
                    for i in hot:
                        for j in range(max(0,i-4),min(len(L),i+5)):
                            if j!=i: mv.append((abs(i-j)!=1,bk,i,j))
                got=0; mv.sort()
                for _,bk,i,j in mv:
                    if not legal(d,bk,i,j): continue
                    r=tryo(dict(cur,mv=cur.get('mv',())+((bk,i,j),)))
                    if r==2: return best[0],bs,True
                    if r: got=1; ch=True; break
                if not got or len(seen)>=limit: break
        if not ch or len(seen)>=limit: break
    return best[0],bs,False
def legal(d,bk,i,j):
    L=d.S.get(bk)
    if not L or max(i,j)>=len(L): return False
    x=d.deps(L[i]); return all(indep(x,d.deps(L[q])) for q in (range(i+1,j+1) if j>i else range(j,i)))
if __name__=='__main__':
    for a in sys.argv[1:]:
        a=M.SYM[a][0] if a in M.SYM else int(a,16)
        for k,c in enumerate(candidates(a)): print('// ---- candidate',k); print(c)
