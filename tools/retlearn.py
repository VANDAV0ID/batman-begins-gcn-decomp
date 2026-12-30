"""Learn which callees really return nothing: a function that already matches must still match when an ignored result gets its supposed type.
usage: retlearn.py SECONDS [skip] -> build/retlearn.json"""
import sys,os,json,time,re,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, match as M
p=M.R+'/build/retlearn.json'; J=json.load(open(p)) if os.path.exists(p) else dict(done=[],void={},keep={}); done=set(J['done']); t0=time.time(); V=collections.Counter(J['void']); K=collections.Counter(J['keep']); n=fix=0; W=M.R+'/build/show/rl'
def ok(a,o):
    try: c=D.make(a,o)[1]
    except Exception: return None
    open(W+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); r,log=M.compile_fast(W+'.cpp',B.CC,B.F,W+'.o')
    if not r: return None
    q=M.compare(W+'.o',D.Sig(a).mangled); return bool(q[1]) and not q[2]
L=[a for a,_ in B.functions() if a not in done and os.path.exists(B.path(a))]
for a in L:
    if time.time()-t0>float(sys.argv[1]): break
    done.add(a)
    try: d,c=D.make(a)
    except Exception: continue
    ig=getattr(d,'ign',set())
    if not ig: continue
    n+=1; r1=ok(a,{}); r0=ok(a,{'_void':tuple(ig)})
    if r1==r0 or None in(r0,r1): continue
    if r1:   # only the returned value gives a match
        for g in ig: K['%X'%g]+=1
    elif len(ig)==1: V['%X'%next(iter(ig))]+=1
    else:
        one=[g for g in ig if ok(a,{'_void':(g,)})]
        for g in one or (): V['%X'%g]+=1
json.dump(dict(done=sorted(done),void=V,keep=K),open(p,'w')); print('left',len(L)-sum(1 for a in L if a in done),'tested',n,'says void',len(V),'says returns',len(K),'both',len(set(V)&set(K)),'%.0f s'%(time.time()-t0))
print([(k,v,(D.ADDR[int(k,16)][1] or '')[:40]) for k,v in V.most_common(12)]); print([(k,v,(D.ADDR[int(k,16)][1] or '')[:40]) for k,v in K.most_common(12)])
