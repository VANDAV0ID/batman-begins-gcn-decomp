"""Small systematic rewrites of the closest generated source until it matches.
usage: permute.py [-s seconds per function] [-T total seconds] [-m min score] [-M max score] [-z max size] [-r seed] [-l log] [ADDR ...]
Many variants of a function are compiled in one compiler run (as methods Name_v0, Name_v1 ...), so one light process is enough."""
import sys,os,re,struct,difflib,time,random,glob; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import match as M, decomp as D, bulk as B
VAL='template <class T> inline T Val(T v) { return v; }'
class Src:
    """head lines, the function's first line, body lines, rest"""
    def __init__(s,c):
        f=re.sub(r'^//.*$','',c,flags=re.M).split('\n'); q=next(k for k in range(len(f)-1,-1,-1) if f[k].endswith('{') and f[k][:1] not in(' ','}','') and not re.match(r'(struct|class|union|namespace|template|inline|extern|enum)\b',f[k]))
        e=next(k for k in range(q+1,len(f)) if f[k]=='}'); s.head=f[:q]; s.sig=f[q]; s.body=f[q+1:e]; s.rest=f[e+1:]
    def text(s,body): return '\n'.join(s.head+[s.sig]+body+['}']+s.rest)
def prepare(s,mangled):
    """how to compile many variants at once: (declaration line index or None, short name) or None when that is not possible"""
    m=re.search(r'([\w~]+)\(((?:[^()]|\([^()]*\))*)\)( const)? \{$',s.sig)
    if not m or m[1].startswith('~') or 'operator' in s.sig: return None
    nm=m[1]; pre=s.sig[:m.start()]; cl=re.search(r'([\w:<>, ]*?)::$',pre)
    if not mangled.startswith(nm+'__'): return None
    if not cl: return (None,nm) if '::' not in pre else None
    c=pre.split()[-1][:-2] if '<' not in pre else None
    if c is None or c.split('::')[-1]==nm: return None
    types=lambda a:[re.sub(r'\s*\b[av]\d+$','',x.strip()).replace(' ','') for x in re.split(r',(?![^(]*\))',a)] if a.strip() not in('','void') else []
    want=types(m[2]); q=next((k for k,l in enumerate(s.head) if re.match(r'struct %s\b.*\{$'%re.escape(c.split('::')[-1]),l.strip())),None)
    if q is None: return None
    for k in range(q+1,len(s.head)):
        if s.head[k].strip()=='};': break
        d=re.match(r'\s+(?:virtual |static )?.*?\b%s\(((?:[^()]|\([^()]*\))*)\)( const)?;$'%re.escape(nm),s.head[k])
        if d and types(d[1])==want and bool(d[2])==bool(m[3]): return k,nm
    return None
def batch(s,bodies,how,mangled,tag):
    """compile all bodies; returns the instruction words of each (None: does not compile)"""
    res=[None]*len(bodies); live=list(range(len(bodies))); p='%s/p_%s'%(B.W,tag)
    if how is None:
        for q in live:
            open(p+'.cpp','w').write(s.text(bodies[q])); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
            if ok: res[q]=(B.words(p+'.o',mangled),B.raw(p+'.o',mangled))
        return res
    k,nm=how
    for _ in range(4):
        if not live: return res
        h=list(s.head)
        if k is not None: h[k:k+1]=[re.sub(r'\b%s\('%re.escape(nm),'%s_v%d('%(nm,q),h[k],count=1) for q in live]
        out=h+['']; span=[]
        for q in live:
            a=len(out)+1; sg=re.sub(r'\b%s\((?=[^()]*(?:\([^()]*\)[^()]*)*\)( const)? \{$)'%re.escape(nm),'%s_v%d('%(nm,q),s.sig); out+=[sg]+bodies[q]+['}']; span.append((a,len(out),q))
        open(p+'.cpp','w').write('\n'.join(out+s.rest)); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
        if ok:
            for q in live:
                n='%s_v%d%s'%(nm,q,mangled[len(nm):])
                try: res[q]=(B.words(p+'.o',n),B.raw(p+'.o',n))
                except Exception: pass
            return res
        bad=set()
        for m in re.finditer(r'\.cpp:(\d+): (?!warning)',log):
            z=next((q for a,b,q in span if a<=int(m[1])<=b),None)
            if z is not None: bad.add(z)
        if not bad: return res
        live=[q for q in live if q not in bad]
    return res
f18=lambda v,z:0x4800|(z&1) if (v>>10)==18 else v
def scorer(ow):
    ko=[f18(v>>16,v) for v in ow]; n=len(ow); br=lambda v:v>>26 in(16,18)
    def f(r):
        w,mw=r; km=[f18(v>>16 if v>0xffff else v,y) for v,y in zip(w,mw)]; a=difflib.SequenceMatcher(None,ko,km,False); t=0; full=0
        for i,j,l in a.get_matching_blocks():
            t+=l
            for z in range(l): full+=not(w[j+z]>0xffff and not br(ow[i+z]) and ow[i+z]!=mw[j+z])
        same=sum(1 for x,y in zip(ko,km) if x==y); q=2*t/(n+len(km)); return 0.6*q+0.35*2*full/(n+len(km))+0.05*same/max(n,len(km))
    return f
SIMPLE=re.compile(r'^\s+(?!return\b|goto\b|break\b|continue\b|case\b|default\b|\}|if\b|while\b|do\b|switch\b|for\b|else\b).*;$')
DECL=re.compile(r'^    ((?:unsigned |signed )?[\w:]+(?: \*+)?) ?\*?(v\d+|t\d+);$')
TYPES=['long','unsigned long','int','short','unsigned short','signed char','unsigned char']
OP=r'(?:\(\w[\w ]*\*?\))?(?:[\w.]+(?:->\w+)*|\((?:[^()]|\([^()]*\))*\))'
def moves(b,rnd):
    """every single rewrite of a body, as (kind, function)"""
    R=[]; n=len(b); ind=[len(l)-len(l.lstrip()) for l in b]; simple=[bool(SIMPLE.match(l)) and not DECL.match(l) for l in b]; decl=[k for k in range(n) if DECL.match(b[k])]
    def put(kind,f): R.append((kind,f))
    for i in range(n):   # statement order
        if not simple[i]: continue
        for d in range(1,7):
            j=i+d
            if j>=n or not simple[j] or ind[j]!=ind[i]: break
            put('down%d'%d,lambda i=i,j=j:b[:i]+b[i+1:j+1]+[b[i]]+b[j+1:])
            if d>1: put('up%d'%d,lambda i=i,j=j:b[:i]+[b[j]]+b[i:j]+b[j+1:])
    for x in decl:   # declaration order
        for y in decl:
            if x!=y and abs(x-y)<=8: put('decl',lambda x=x,y=y:[l for k,l in enumerate(b[:x]+b[x+1:])][:y]+[b[x]]+[l for k,l in enumerate(b[:x]+b[x+1:])][y:])
    V={}
    for k in decl: m=DECL.match(b[k]); V[m[2]]=(k,b[k][4:b[k].rindex(m[2])].strip())
    T='\n'.join(b); cnt={v:len(re.findall(r'\b%s\b'%v,T))-1 for v in V}
    asg={v:[k for k in range(n) if re.match(r'\s+%s = '%v,b[k])] for v in V}
    for v,(k,t) in V.items():
        for w,(k2,t2) in V.items():
            if v!=w and t==t2 and k<k2: put('share',lambda v=v,w=w,k2=k2:[re.sub(r'\b%s\b'%w,v,l) for q,l in enumerate(b) if q!=k2])
        if t in TYPES:
            for t2 in TYPES:
                if t2!=t: put('type',lambda k=k,t2=t2,v=v:b[:k]+['    %s %s;'%(t2,v)]+b[k+1:])
        if len(asg[v])>=1:
            a=asg[v][0]; e=b[a].strip()[len(v)+3:-1]
            if ind[a]==4: put('init',lambda k=k,a=a,t=t,v=v,e=e:[l for q,l in enumerate(b[:a]) if q!=k]+['    %s%s%s = %s;'%(t,'' if t.endswith('*') else ' ',v,e)]+b[a+1:])
            if len(asg[v])==1:
                us=[q for q in range(n) if q!=a and q!=k and re.search(r'\b%s\b'%v,b[q])]
                rep=lambda l,c=0,v=v,e=e:re.sub(r'\b%s\b'%v,lambda m:'(%s)'%e if re.search(r'[ (]',e) else e,l,count=c)
                if len(us)<=3 and us: put('inline',lambda k=k,a=a,rep=rep,us=us:[rep(l) if q in us else l for q,l in enumerate(b) if q not in(k,a)])
                if len(us)>1:
                    for u in us[:6]: put('again',lambda u=u,rep=rep:b[:u]+[rep(b[u])]+b[u+1:])
    for i in range(n):
        l=b[i]; p=ind[i]*' '
        if DECL.match(l) or not l.strip(): continue
        for m in re.finditer(r'(?<![\w.>)*&])(%s) ([+*|&^]|==|!=) (%s)(?![\w(.\[-])'%(OP,OP),l):
            if m[1].startswith('return'): continue
            put('swap',lambda i=i,m=m:b[:i]+[b[i][:m.start()]+m[3]+' '+m[2]+' '+m[1]+b[i][m.end():]]+b[i+1:])
        for m in re.finditer(r' (<|>|<=|>=) ',l):
            c=re.search(r'(%s) (<|>|<=|>=) (%s)'%(OP,OP),l)
            if c: put('swapcmp',lambda i=i,c=c:b[:i]+[b[i][:c.start()]+c[3]+' '+{'<':'>','>':'<','<=':'>=','>=':'<='}[c[2]]+' '+c[1]+b[i][c.end():]]+b[i+1:])
        r0=l.index(' = ')+3 if re.match(r'\s+[^=(]* = ',l) else ind[i]
        if simple[i] or re.match(r'\s+(if|return)\b',l):
            seen=set()
            for m in re.finditer(r'(?<![\w.>&])(?:\w+(?:->|\.))?m_[0-9A-F]+(?:->m_[0-9A-F]+)*(?![\w(\[]|->|\.)|\*\([\w ]+\*\)\((?:[^()]|\([^()]*\))*\)',l):
                if m.start()<r0 or m[0] in seen: continue
                seen.add(m[0]); tn='t%d'%(1+max([int(x) for x in re.findall(r'\bt(\d+)\b',T)]+[0]))
                put('temp',lambda i=i,m=m,p=p,tn=tn:b[:i]+['%s__typeof__(%s) %s = %s;'%(p,m[0],tn,m[0]),b[i][:m.start()]+tn+b[i][m.end():]]+b[i+1:])
                put('val',lambda i=i,m=m:b[:i]+[b[i][:m.start()]+'Val(%s)'%m[0]+b[i][m.end():]]+b[i+1:])
        m=re.match(r'(\s+)if \((.*)\) \{$',l)
        if m:
            e=next((k for k in range(i+1,n) if ind[k]==ind[i] and b[k].strip().startswith('}')),None)
            if e is None: continue
            if b[e].strip()=='} else {':
                e2=next((k for k in range(e+1,n) if ind[k]==ind[i] and b[k].strip()=='}'),None)
                if e2 is not None:
                    put('else',lambda i=i,e=e,e2=e2,m=m:b[:i]+['%sif (!(%s)) {'%(m[1],m[2])]+b[e+1:e2]+['%s} else {'%m[1]]+b[i+1:e]+b[e2:])
                    if e==i+2 and e2==e+2:
                        x,y=re.match(r'\s+(\w+) = (.*);$',b[i+1]),re.match(r'\s+(\w+) = (.*);$',b[e+1])
                        if x and y and x[1]==y[1]: put('tern',lambda i=i,e2=e2,m=m,x=x,y=y:b[:i]+['%s%s = %s ? %s : %s;'%(m[1],x[1],m[2],x[2],y[2])]+b[e2+1:]); put('pre',lambda i=i,e2=e2,m=m,x=x,y=y:b[:i]+['%s%s = %s;'%(m[1],y[1],y[2]),l,b[i+1],m[1]+'}']+b[e2+1:])
            elif b[e].strip()=='}':
                a=[z for z in re.split(r' && (?![^()]*\))',m[2])]
                if len(a)==2 and m[2].count('(')==m[2].count(')') and a[0].count('(')==a[0].count(')'): put('nest',lambda i=i,e=e,a=a,m=m:b[:i]+['%sif (%s) {'%(m[1],a[0]),'%s    if (%s) {'%(m[1],a[1])]+['    '+z for z in b[i+1:e]]+[m[1]+'    }',m[1]+'}']+b[e+1:])
                if i and simple[i-1] and e==i+2:
                    x,y=re.match(r'\s+(\w+) = (.*);$',b[i-1]),re.match(r'\s+(\w+) = (.*);$',b[i+1])
                    if x and y and x[1]==y[1] and not re.search(r'\b%s\b'%x[1],m[2]): put('ifelse',lambda i=i,m=m:b[:i-1]+[l,b[i+1],m[1]+'} else {','    '+b[i-1],m[1]+'}']+b[i+3:]); put('tern2',lambda i=i,m=m,x=x,y=y:b[:i-1]+['%s%s = %s ? %s : %s;'%(m[1],x[1],m[2],y[2],x[2])]+b[i+3:])
        m=re.match(r'(\s+)(\S+) = \2 ([-+|&*]) (.*);$',l)
        if m: put('op=',lambda i=i,m=m:b[:i]+['%s%s %s= %s;'%(m[1],m[2],m[3],m[4])]+b[i+1:])
        m=re.match(r'(\s+)(\S+) ([-+|&*])= (.*);$',l)
        if m: put('op2',lambda i=i,m=m:b[:i]+['%s%s = %s %s (%s);'%(m[1],m[2],m[2],m[3],m[4])]+b[i+1:])
        m=re.match(r'(\s+)while \((.*)\) \{$',l)
        if m:
            e=next((k for k in range(i+1,n) if ind[k]==ind[i] and b[k].strip()=='}'),None)
            if e is not None: put('dowhile',lambda i=i,e=e,m=m:b[:i]+['%sif (%s) {'%(m[1],m[2]),'%s    do {'%m[1]]+['    '+z for z in b[i+1:e]]+['%s    } while (%s);'%(m[1],m[2]),m[1]+'}']+b[e+1:]); put('dw1',lambda i=i,e=e,m=m:b[:i]+['%sdo {'%m[1]]+b[i+1:e]+['%s} while (%s);'%(m[1],m[2])]+b[e+1:])
    return R
def run(a,secs,rnd,K=22,log=None):
    """returns (status, score before, score after, rewrites)"""
    keep={}; org=D.search
    def s2(addr,score,limit): r=org(addr,score,7); keep['r']=r; return r
    D.search=s2
    try: st=B.attempt(a)
    finally: D.search=org
    if st[0]!='near' or 'r' not in keep: return st[0],st[2] or 0,st[2] or 0,[]
    c=keep['r'][1]; mangled=D.Sig(a).mangled; z=M.SYM[mangled]; ow=struct.unpack('>%dI'%(z[1]//4),M.rd(*z)); f=scorer(ow); s=Src(c); tag='%08X'%a
    if 'inline T Val(' not in c: s.head.append(VAL)
    how=prepare(s,mangled); K=K if how else 5; r0=batch(s,[s.body],how,mangled,tag)[0]
    if r0 is None: how=None; K=5; r0=batch(s,[s.body],how,mangled,tag)[0]
    if r0 is None: return 'nocompile',0,0,[]
    base=cur=f(r0); pool=[(s.body,[])]; best=cur; seen={'\n'.join(s.body)}; t0=time.time(); hist=[]; stale=0; done=False
    def full(body):
        src=s.text(body); p='%s/p_%s'%(B.W,tag); open(p+'.cpp','w').write(src); ok,lg=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
        if not ok: return False
        r=M.compare(p+'.o',mangled); return bool(r[1]) and not r[2]
    def test(L):
        """L: list of (body, history); keeps the better ones"""
        nonlocal best,pool,done
        got=False
        for i in range(0,len(L),K):
            if time.time()-t0>secs and i: break
            P=L[i:i+K]
            for (bd,h),r in zip(P,batch(s,[x[0] for x in P],how,mangled,tag)):
                if r is None or r[0] is None: continue
                v=f(r)
                if v>=best-1e-9 and v>0.99 and len(r[1])==len(ow) and full(bd): done=(bd,h); return True
                if v>best+1e-9: best=v; pool=[(bd,h)]; got=True
                elif abs(v-best)<1e-9 and len(pool)<40: pool.append((bd,h))
            if got and i+K<len(L) and rnd.random()<0.7: return True   # go on from the better one at once
        return got
    while time.time()-t0<secs and not done:
        bd,h=pool[rnd.randrange(len(pool))]; mv=moves(bd,rnd); L=[]
        rnd.shuffle(mv); two=stale>0
        for kind,g in mv:
            try: nb=g()
            except Exception: continue
            hh=h+[kind]
            if two and rnd.random()<0.75:
                m2=moves(nb,rnd)
                if m2:
                    k2,g2=m2[rnd.randrange(len(m2))]
                    try: nb=g2(); hh=hh+[k2]
                    except Exception: pass
            t='\n'.join(nb)
            if t in seen: continue
            seen.add(t); L.append((nb,hh))
            if len(L)>=(K*8 if not two else K*3): break
        if not L: stale+=1
        elif not test(L): stale+=1
        if stale>30: break
    for e in('.cpp','.o'):
        try: os.remove('%s/p_%s%s'%(B.W,tag,e))
        except OSError: pass
    if done:
        q=B.path(a); os.makedirs(os.path.dirname(q),exist_ok=True); hd=[l for l in c.split('\n') if l.startswith('//')]; t=s.text(done[0])
        if 'Val(' not in '\n'.join(done[0]): t=t.replace(VAL+'\n','',1) if 'inline T Val(' not in c else t
        open(q,'w',newline='\n').write('\n'.join(hd)+'\n'+t.lstrip('\n')); return 'match',base,1.0,done[1]
    return 'near',base,best,pool[0][1]
if __name__=='__main__':
    a=sys.argv[1:]; o=dict(s=10,T=55,m=0.9,M=1.01,z=600,r=1,l='')
    while a and a[0][0]=='-': o[a[0][1]]=a[1] if a[0][1]=='l' else float(a[1]); a=a[2:]
    import bulkstat as BS
    B.W=M.R+'/build/show' if not o['l'] else M.R+'/build/perm'; os.makedirs(B.W,exist_ok=True); rnd=random.Random(int(o['r']))
    L=[int(x,16) for x in a] or [j['a'] for j in sorted((j for j in BS.L.values() if j['s']=='near' and o['m']<=j['q']<=o['M'] and j['n']<=o['z']),key=lambda j:-j['q'])]
    T0=time.time(); n=k=by=0
    for x in L:
        if time.time()-T0>o['T']: break
        if os.path.exists(B.path(x)) or os.path.exists(M.R+'/build/GRAPHICS_ERROR.txt'): continue
        try: r=run(x,o['s'],rnd)
        except Exception as e: r=('crash %s %s'%(type(e).__name__,str(e)[:80]),0,0,[])
        n+=1; k+=r[0]=='match'; by+=D.ADDR[x][2] if r[0]=='match' else 0; t='%08X %d %s %.3f -> %.3f %s'%(x,D.ADDR[x][2],r[0],r[1],r[2],'+'.join(r[3][:8]))
        print(t,flush=True)
        if o['l']: open(o['l'],'a').write(t+'\n')
    print('%d tried, %d matched, %d bytes, %.0f s'%(n,k,by,time.time()-T0))
