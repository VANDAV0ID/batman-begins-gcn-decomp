"""Compact disassembly with symbol names. usage: dis.py ADDR|name ..."""
import sys,os,struct; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import decomp as D
def dis(a):
    m,d,n=D.ADDR[a]; print('==','%08X'%a,n,d)
    for k,w in enumerate(struct.unpack('>%dI'%(n//4),D.M.rd(a,n))):
        try: i=D.decode(a+4*k,w)
        except D.Unsup as e: print('  %03x ?? %s'%(4*k,e)); continue
        t=i.x
        if i.op in('bl','b'): t=(D.ADDR.get(i.x,('%08X'%i.x,))[0] if i.op=='bl' else '%03x'%(i.x-a))
        elif i.op=='bc': t='%d,%d -> %03x'%(i.x[0],i.x[1],i.x[2]-a)
        elif i.op in('load','store'): t='%s%d %d(r%d)%s'%(i.x[0][0] if i.x[0][0] in 'fd' else 'i',i.x[1],i.x[3],i.x[2],'!' if i.x[4] else '')
        print('  %03x %-7s %-9s <- %-9s %s'%(4*k,i.op,' '.join(i.d),' '.join(i.u),t if t is not None else ''))
if __name__=='__main__':
    for x in sys.argv[1:]: dis(D.M.SYM[x][0] if x in D.M.SYM else int(x,16))
