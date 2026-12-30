"""python tools/unsup.py TEXT [seconds] [tries]: retry the unsupported functions whose reason starts with TEXT"""
import sys,time,collections,os; import memlimit; memlimit.apply(900); import bulkstat as BS, bulk as B, decomp as D
T=sys.argv[1].split('|'); lim=float(sys.argv[2]) if len(sys.argv)>2 else 40; t0=time.time(); C=collections.Counter(); B.TRIES=int(sys.argv[3]) if len(sys.argv)>3 else 3
L=[j for j in BS.L.values() if j['s'] in('unsupported','bug') and any(j['d'].startswith(x) for x in T) and not os.path.exists(B.path(j['a']))]; L.sort(key=lambda j:j['n'])
for j in L:
    if time.time()-t0>lim: break
    r=B.attempt(j['a']); C[r[0]]+=1; print('%X %d %s %s %s'%(j['a'],j['n'],r[0],'%.2f'%r[2] if isinstance(r[2],float) else r[2],(D.ADDR[j['a']][1] or '')[:40]),str(r[1])[-120:].replace('\n',' ') if r[0]!='match' else '')
print(len(L),dict(C),'%d s'%(time.time()-t0))
