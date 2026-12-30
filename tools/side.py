"""original and own code next to each other. usage: side.py ADDR file.cpp"""
import sys,os,re,struct,difflib; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import match as M, decomp as D, bulk as B
a=int(sys.argv[1],16); n=D.Sig(a).mangled; p=M.R+'/build/show/side'; t=open(sys.argv[2]).read().split('//---\n')[-1]; open(p+'.cpp','w').write(re.sub(r'^//.*$','',t,flags=re.M))
ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
if not ok: sys.exit(log[:500])
def text(ws,base):
    r=[]
    for k,w in enumerate(ws):
        try: r.append(' | '.join('%s %s <- %s %s %s'%(i.op,','.join(i.d),','.join(i.u),i.x if i.op not in('load','store','loadx','storex') else i.x[1],i.im if i.op in('load','store') else '') for i in D.expand(base+4*k,w)))
        except Exception as e: r.append('%08x'%w)
    return r
z=M.SYM[n]; o=text(struct.unpack('>%dI'%(z[1]//4),M.rd(*z)),a); m=text(B.raw(p+'.o',n),a)
for q in range(max(len(o),len(m))):
    x=o[q] if q<len(o) else ''; y=m[q] if q<len(m) else ''; print('%03x %-46s %s %s'%(4*q,x[:46],' ' if x==y else '#',y[:46]))
