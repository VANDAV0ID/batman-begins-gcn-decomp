"""Smallest possible size of every class: the furthest field its own methods reach through 'this' -> build/extent.json"""
import sys,os,struct,json; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, match as M
E={}
for a,(m,dem,n) in list(D.ADDR.items()):
    if not n or not dem or '(' not in dem: continue
    try: g=D.Sig(a)
    except Exception: continue
    if not g.cls or g.static or g.c: continue
    b=M.rd(a,n); R={'r%d'%(3+bool(g.hidden)):0}; best=0; back=False
    for k,w in enumerate(struct.unpack('>%dI'%(len(b)//4),b[:len(b)//4*4])):
        try: I=D.expand(a+4*k,w)
        except Exception: R={}; continue
        for i in I:
            if i.op in('load','store') and 'r%d'%i.A in R and i.im is not None: best=max(best,R['r%d'%i.A]+i.im+i.x[1]) if 0<=R['r%d'%i.A]+i.im<65536 else best
            new=None
            if i.op=='mr' and i.u and i.u[0] in R and i.d: new=(i.d[0],R[i.u[0]])
            elif i.op=='addi' and 'r%d'%i.A in R and i.d and 0<=R['r%d'%i.A]+i.im<65536: new=(i.d[0],R['r%d'%i.A]+i.im)
            for d in i.d: R.pop(d,None)
            if i.op in('bl','blrl','bctrl'):
                for q in ['r0']+['r%d'%z for z in range(3,13)]: R.pop(q,None)
            if new: R[new[0]]=new[1]
    if best>E.get(g.cls,0): E[g.cls]=best
json.dump(E,open(M.R+'/build/extent.json','w'),indent=0,sort_keys=True); print(len(E),{k:E.get(k) for k in('EXCollisionScoopTemp','EXRayCastTemp','EXGrabPointTemp','EXCScoopTemp','XString','EXString','EXWString','EXMatrix','EXMaths::mat_44','EXVector','EXFileFind','EXStateSaver','EXDataArray<unsigned long, unsigned long>','EXMenu')})
