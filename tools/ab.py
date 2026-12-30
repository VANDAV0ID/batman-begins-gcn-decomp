"""Measure the generator on a fixed sample, one compile each, and compare with the previous measurement.
usage: ab.py NAME [near|match|bad|TEXT] [count] [max bytes]    results are kept in build/ab_NAME.json; matches of unmatched functions are saved"""
import sys,os,time,json,random,re; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, bulkstat as BS, match as M
a=sys.argv[1:]+['']*4; name=a[0]; kind=a[1] or 'near'; n=int(a[2] or 260); mx=int(a[3] or 420); f=M.R+'/build/ab_%s.json'%name
old=json.load(open(f)) if os.path.exists(f) else {}
if old: L=[int(k) for k in old if k!='o']
else:
    if kind=='match': L=[x for x,*_ in B.functions() if os.path.exists(B.path(x)) and D.ADDR[x][2]>=48]
    else: L=[j['a'] for j in BS.L.values() if j['n']<=mx and not os.path.exists(B.path(j['a'])) and (j['s']=='near' if kind=='near' else j['s'] in('unsupported','error','bug') and (kind=='bad' or kind in j['d']))]
    L.sort(); random.Random(7).shuffle(L); L=L[:n]
new={}; p=M.R+'/build/show/ab_'+name; t0=time.time()
for x in L:
    if time.time()-t0>95: break
    q,w=0,''
    try:
        c=D.make(x)[1]; open(p+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
        if ok:
            r=M.compare(p+'.o',D.Sig(x).mangled); q=r[0]/max(1,r[1]); w=(r[2] or [''])[0]
            if q==1 and not os.path.exists(B.path(x)): B.LIMIT=1; B.attempt(x)
        else: w=log.strip()[-100:]
    except Exception as e: w=type(e).__name__+' '+str(e)[:80]
    new[str(x)]=(round(q,4),w)
json.dump(new,open(f,'w')); s=lambda d:(sum(v[0]==1 for v in d.values()),round(sum(v[0] for v in d.values()),2))
C=[k for k in new if k in old]
print(name,len(new),'matched, sum of scores: was',s({k:old[k] for k in C}) if C else '-','now',s(new),round(time.time()-t0),'s')
for k in sorted((k for k in C if new[k][0]!=old[k][0]),key=lambda k:new[k][0]-old[k][0])[:14]: print('  worse' if new[k][0]<old[k][0] else '  better','%X'%int(k),D.ADDR[int(k)][2],old[k][0],'->',new[k][0],new[k][1][:80])
