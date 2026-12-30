"""Debug one function: original instructions, first candidate and its differences. usage: show.py ADDR|name [...] [-n]"""
import sys,os,struct; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match as M, decomp as D, bulk as B
def show(a,asm=True):
    g=D.Sig(a); print('=====','%08X'%a,g.size,g.dem)
    if asm:
        for k,w in enumerate(struct.unpack('>%dI'%(g.size//4),M.rd(a,g.size))):
            try: i=D.decode(a+4*k,w)
            except D.Unsup as e: print('  %03x %08x ?? %s'%(4*k,w,e)); continue
            t=i.x
            if i.op in('bl','b'): t=(D.ADDR.get(i.x,('%08X'%i.x,))[0] if i.op=='bl' else '%03x'%(i.x-a))
            elif i.op=='bc': t='%d,%d -> %03x'%(i.x[0],i.x[1],i.x[2]-a)
            print('  %03x %08x %-7s %-14s <- %-14s %s'%(4*k,w,i.op,' '.join(i.d),' '.join(i.u),t if t is not None else ''))
    try: cs=D.candidates(a)
    except D.Unsup as e: print('UNSUP',e); return
    os.makedirs(M.R+'/build/show',exist_ok=True); p=M.R+'/build/show/%08X.cpp'%a; import re; open(p,'w').write(re.sub(r'^//.*$','',cs[0],flags=re.M)); print(len(cs),'candidates'); print(cs[0])
    ok,log=M.compile_fast(p,B.CC,B.F,p[:-4]+'.o')
    if not ok: print(log[-700:]); return
    r=M.compare(p[:-4]+'.o',g.mangled); print(r[:2]); print('\n'.join(r[2][:14]))
if __name__=='__main__':
    import memlimit; memlimit.apply(1000)
    for x in sys.argv[1:]:
        if x!='-n': show(M.SYM[x][0] if x in M.SYM else int(x,16),'-n' not in sys.argv)
