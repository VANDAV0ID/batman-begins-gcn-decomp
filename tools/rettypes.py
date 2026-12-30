"""Which functions return a value? Evidence from the function itself and from its callers -> build/rettypes.json. usage: rettypes.py [part] [parts]"""
import sys,os,json,time; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(1200)
import decomp as D, bulk as B, match as M
k,n=(int(sys.argv[1]),int(sys.argv[2])) if len(sys.argv)>2 else (0,1); t0=time.time()
own={}; used={}; tail={}; bad=0; F=[a for a,(m,d,s) in sorted(D.ADDR.items()) if 0x800034A0<=a<0x8031A860 and s>=4 and s%4==0]; F=F[k::n]
for a in F:
    try:
        for _ in range(6):
            try: d=D.Dec(a,{'_stop':1}); break
            except D.Retry: continue
    except Exception: bad+=1; continue
    own[a]=d.rtype
    for i in d.I:
        if i.op!='bl': continue
        for reg,t in(('r3','long'),('f1','float')):
            q=d.dof.get((i.a,reg))
            if q is None: continue
            us=d.users.get(d.webof[q],[])
            if any(u[0]!='ret' for u in us): used.setdefault(i.x,{}); used[i.x][t]=used[i.x].get(t,0)+1
    if d.rtype=='void':   # may hand on the result of its last call
        for o in d.live:
            if o.t[0]=='ret' and o.ins:
                l=[i for i in o.ins if i.op in('bl','blrl')]
                if l and l[-1].op=='bl' and not any('r3' in j.d for j in o.ins[o.ins.index(l[-1])+1:]): tail.setdefault(a,[]).append(l[-1].x)
json.dump(dict(own=own,used=used,tail=tail),open(M.R+'/build/ret_%d.json'%k,'w')); print(k,len(F),'failed',bad,'%.0f s'%(time.time()-t0),{t:sum(1 for v in own.values() if v==t) for t in set(own.values())},'used by callers',len(used))
