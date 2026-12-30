"""opt.py name=value[,name=value] LO HI SECONDS [SEED]: compare open functions with and without an option"""
import sys,os,time,random,re; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__))))
import memlimit; memlimit.apply(700)
import decomp as D, bulk as B, bulkstat as BS, match as M
o={k:int(v) for k,v in(x.split('=') for x in sys.argv[1].split(','))}; lo,hi,sec=map(int,sys.argv[2:5]); seed=int((sys.argv+[1])[5]) if len(sys.argv)>5 else 1
L=sorted(j['a'] for j in BS.L.values() if lo<=j['n']<=hi and j['s'] in('near','error','bug') and not os.path.exists(B.path(j['a']))); random.Random(seed).shuffle(L)
P=M.R+'/build/show/opt'; t0=time.time(); cnt=os.environ.get('CNT') or 'n'+next(iter(o))
def sc(a,o):
    d,c=D.make(a,o); open(P+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); ok,_=M.compile_fast(P+'.cpp',B.CC,B.F,P+'.o')
    if not ok: return d,0
    r=M.compare(P+'.o',D.Sig(a).mangled); return d,r[0]/max(1,r[1])
B0=eval(os.environ.get('BASE') or '{}'); seen=n=up=dn=0; W=[]
for a in L:
    if time.time()-t0>sec: break
    seen+=1
    try:
        d,_=D.make(a,{})
        if not getattr(d,cnt,0): continue
        q0=sc(a,B0)[1]; q1=sc(a,o)[1]
    except Exception: continue
    n+=1; up+=q1>q0; dn+=q1<q0
    if q1!=q0: W.append((q1-q0,a,q0,q1))
    if q1==1>q0: B.LIMIT=1
W.sort(reverse=True); print(seen,'looked at,',n,'with',cnt,'better',up,'worse',dn,'new full',sum(w[3]==1 for w in W),'sum %+.2f'%sum(w[0] for w in W))
for w in W[:10]+W[-4:]: print('  %+.3f %X %d  %.3f -> %.3f'%(w[0],w[1],D.ADDR[w[1]][2],w[2],w[3]))
