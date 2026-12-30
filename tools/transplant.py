"""Put compiled functions into the split objects: the original bytes and relocations of a function are removed and replaced
by the compiled ones, so the relink only reproduces main.dol if the compiled code (and every symbol it names) is right.
Float/string constants the compiler emitted locally are pointed at the original's copy (match.compare checked their values)."""
import os,sys,struct,re; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match as M
ALIAS={}  # label at a known address without a symbol of its own -> (symbol that contains it, offset)
class Obj:
    def __init__(s,p):
        s.d=bytearray(open(p,'rb').read()); s.so,=struct.unpack('>I',s.d[32:36]); n,sx=struct.unpack('>HH',s.d[48:52])
        s.S=[list(struct.unpack('>10I',s.d[s.so+40*i:s.so+40*i+40])) for i in range(n)]; nm=lambda q:bytes(s.d[s.S[sx][4]+q[0]:s.d.index(b'\0',s.S[sx][4]+q[0])]).decode()
        s.N=[nm(q) for q in s.S]; s.text=s.N.index('.text'); s.st=next(i for i,q in enumerate(s.S) if q[1]==2); s.str=s.S[s.st][6]
        s.rel=next((i for i,q in enumerate(s.S) if q[1]==4 and q[7]==s.text),None); b=s.body(s.st); t=s.body(s.str); s.sym=bytearray(b); s.strt=bytearray(t); s.ix={}; s.val={}
        for i in range(len(b)//16):
            a,v,z,inf,_,sh=struct.unpack('>IIIBBH',b[16*i:16*i+16]); k=bytes(t[a:t.index(b'\0',a)]).decode()
            if k: s.ix[k]=i; s.val[k]=(v,z,sh)
        s.R={}
        if s.rel is not None:
            r=s.body(s.rel)
            for o in range(0,len(r),12): q=struct.unpack('>IIi',r[o:o+12]); s.R.setdefault(q[0],[]).append(q)
    def body(s,i): return bytes(s.d[s.S[i][4]:s.S[i][4]+s.S[i][5]])
    def symbol(s,k):
        if k not in s.ix: s.ix[k]=len(s.sym)//16; s.sym+=struct.pack('>IIIBBH',len(s.strt),0,0,0x10,0,0); s.strt+=k.encode()+b'\0'
        return s.ix[k]
    def put(s,name,obj):
        """replace function `name` with the one in the compiled object; returns number of constants redirected"""
        S,body,Y,rel=M.parse(obj); f=next(y for y in Y if y[0]==name and y[4]); size=M.SYM[name][1]; code=body(S[f[4]])[f[1]:f[1]+(f[2] or 1<<30)]; base=s.val[name][0]; assert len(code)==size,(name,len(code),size)
        old={o:v for o,v in s.R.items() if base<=o<base+size}
        for o in old: del s.R[o]
        t=s.S[s.text][4]+base; code=bytearray(code); red=0
        for o,i,a in rel.get(f[4],[]):
            if not f[1]<=o<f[1]+size: continue
            sn,sv,_,ty,sh=Y[i>>8]; k=i&255; o-=f[1]; w=o&~3
            if sh==f[4] and k in(10,11):
                x,=struct.unpack('>I',code[w:w+4]); mk=0x3fffffc if k==10 else 0xfffc; code[w:w+4]=struct.pack('>I',x&~mk&0xffffffff|(sv+a-f[1]-w)&mk); continue
            if sh and sh<0xff00 and sn not in M.SYM:  # local constant
                q=old.get(base+o); assert q,('no original constant',name,hex(o)); s.R[base+o]=q; red+=1; continue
            sn,da=ALIAS.get(sn,(sn,0)); s.R.setdefault(base+o,[]).append((base+o,s.symbol(sn)<<8|k,a+da))
        s.d[t:t+size]=code; return red
    def write(s,p):
        d=s.d
        def app(i,b): 
            while len(d)%16: d.append(0)
            s.S[i][4]=len(d); s.S[i][5]=len(b); d.extend(b)
        app(s.st,s.sym); app(s.str,s.strt)
        if s.rel is not None: app(s.rel,b''.join(struct.pack('>IIi',*q) for o in sorted(s.R) for q in s.R[o]))
        for i,q in enumerate(s.S): d[s.so+40*i:s.so+40*i+40]=struct.pack('>10I',*q)
        open(p,'wb').write(d)
