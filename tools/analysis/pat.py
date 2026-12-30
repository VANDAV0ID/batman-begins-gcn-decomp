# open functions whose generated source contains a pattern: pat.py LO HI SECONDS REGEX...
import sys,re,os,time,random; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, bulkstat as BS
lo,hi,mx=map(int,sys.argv[1:4]); P=[re.compile(x) for x in sys.argv[4:]]; T=time.time(); C=[[] for _ in P]; n=0
L=[j['a'] for j in BS.L.values() if j['s'] in('near','error') and not os.path.exists(B.path(j['a'])) and lo<=B.SZ[j['a']]<=hi] if hasattr(B,'SZ') else [a for a,z in B.functions() if lo<=z<=hi and not os.path.exists(B.path(a))]
random.Random(4).shuffle(L)
for a in L:
    if time.time()-T>mx: break
    try: c=D.make(a)[1]
    except Exception: continue
    n+=1
    for p,k in zip(P,C):
        if p.search(c): k.append((D.Sig(a).size,'%X'%a))
print('%d of %d looked at'%(n,len(L)))
for p,k in zip(P,C): k.sort(); print(len(k),sum(x[0] for x in k),p.pattern[:60],' '.join('%s:%d'%(a,z) for z,a in k[:14]))
