"""Try given functions (or near misses in a size/score range) and save matches. usage: trylist.py TRIES SECONDS ADDR... | --near MIN MAX [skip]"""
import sys,os,time,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, bulkstat as BS
B.W=D.M.R+'/build/show'; B.LIMIT=int(sys.argv[1]); sec=float(sys.argv[2]); a=sys.argv[3:]
if a[0]=='--near':
    lo,hi=int(a[1]),int(a[2]); L=[j['a'] for j in sorted((j for j in BS.L.values() if j['s']=='near' and lo<=j['n']<=hi and not os.path.exists(B.path(j['a']))),key=lambda j:-j['q'])][int(a[3]) if len(a)>3 else 0:]
else: L=[int(x,16) for x in a]
t0=time.time(); C=collections.Counter()
for x in L:
    if time.time()-t0>sec: break
    r=B.attempt(x); C[r[0]]+=1
    if r[0]!='match': print('%X'%x,D.ADDR[x][2],r[0],round(r[2],3),str(r[1])[:90])
print(dict(C))
