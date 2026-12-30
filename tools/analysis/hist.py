import sys,os,collections; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import bulk as B, bulkstat as BS
H=collections.Counter(); Z=collections.Counter(); S=dict(B.functions()); K=collections.Counter(); KZ=collections.Counter()
for j in BS.L.values():
    a=j['a']
    if j['s']!='near' or os.path.exists(B.path(a)): continue
    n=S[a]; b=min(9,int(j['q']*10)); H[b]+=1; Z[b]+=n
    k=(b>=8, 0 if n<200 else 1 if n<400 else 2 if n<800 else 3 if n<1600 else 4); K[k]+=1; KZ[k]+=n
for b in range(10): print('%.1f'%(b/10),H[b],Z[b])
for k in sorted(K): print('>=0.8' if k[0] else '<0.8 ',['<200','<400','<800','<1600','>=1600'][k[1]],K[k],KZ[k])
