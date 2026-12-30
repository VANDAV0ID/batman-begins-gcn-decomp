# how many open functions use each counter: cntm.py c1,c2,... MIN MAX SECONDS
import sys,os,time,random; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(900); import decomp as D, bulk as B
K=sys.argv[1].split(','); lo,hi,mx=map(int,sys.argv[2:5]); T=time.time(); C={k:[] for k in K}; L=[a for a,z in B.functions() if lo<=z<=hi and not os.path.exists(B.path(a))]; random.Random(7).shuffle(L); n=0
for a in L:
    if time.time()-T>mx: break
    try: d=D.make(a)[0]
    except Exception: continue
    n+=1
    for k in K:
        if getattr(d,k): C[k].append((D.Sig(a).size,'%X'%a))
print(n,'of',len(L))
for k in K: C[k].sort(); print(k,len(C[k]),sum(z for z,_ in C[k]),' '.join('%s:%d'%(a,z) for z,a in C[k][:16]))
