"""flags.py SECONDS N flag [flag...]: sum of scores of N near functions + number of kept matches, per extra option"""
import sys,os,re,random,time,json,pickle; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(700)
import decomp as D, bulk as B, match as M, bulkstat as BS
sec=float(sys.argv[1]); N=int(sys.argv[2]); P=M.R+'/build/show/fl'; cache=M.R+'/build/show/flags_src.pickle'
if os.path.exists(cache): SRC=pickle.load(open(cache,'rb'))
else:
    L=sorted(j['a'] for j in BS.L.values() if j['s']=='near' and .8<=j['q']<1 and 100<j['n']<=600 and not os.path.exists(B.path(j['a']))); random.Random(5).shuffle(L); SRC=[]
    for a in L:
        if len(SRC)>=N: break
        try: SRC.append((a,re.sub(r'^//.*$','',D.make(a)[1],flags=re.M)))
        except Exception: pass
    pickle.dump(SRC,open(cache,'wb'))
T=time.time(); base=None
for fl in ['']+sys.argv[3:]:
    if time.time()-T>sec: print('time'); break
    R={}
    for a,s in SRC[:N]:
        open(P+'.cpp','w').write(s); 
        try: ok,_=M.compile_fast(P+'.cpp',B.CC,B.F+' '+fl,P+'.o'); r=M.compare(P+'.o',D.Sig(a).mangled) if ok else (0,1,[]); R[a]=r[0]/max(1,r[1])
        except Exception: R[a]=0
    if base is None: base=R
    print('%-28s sum %.2f full %d better %d worse %d'%(fl or 'now',sum(R.values()),sum(v==1 for v in R.values()),sum(R[a]>base[a] for a in R),sum(R[a]<base[a] for a in R)),['%X'%a for a in R if R[a]==1>base[a]][:5],flush=True)
