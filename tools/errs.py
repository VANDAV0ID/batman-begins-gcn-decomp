"""python tools/errs.py [seconds] [skip]: regenerate every function listed as a compile error once and group what is left"""
import sys,re,time,collections; import memlimit; memlimit.apply(900); import decomp as D, bulk as B, bulkstat as BS, match as M, os
W=M.R+'/build/show/er'; t0=time.time(); G=collections.defaultdict(list); lim=float(sys.argv[1]) if len(sys.argv)>1 else 60
L=[j for j in BS.L.values() if j['s']=='error' and not os.path.exists(B.path(j['a']))]; L.sort(key=lambda j:j['n']); L=L[int(sys.argv[2]) if len(sys.argv)>2 else 0:]; k0=0
for j in L:
    if time.time()-t0>lim: break
    k0+=1
    try: c=D.make(j['a'])[1]
    except Exception as e: G['now '+type(e).__name__+' '+str(e)[:40]].append((j['n'],j['a'],'')); continue
    c=re.sub(r'^//.*$','',c,flags=re.M); open(W+'.cpp','w').write(c); ok,log=M.compile_fast(W+'.cpp',B.CC,B.F,W+'.o')
    if ok: G['compiles now'].append((j['n'],j['a'],'')); continue
    m=next((m for m in re.finditer(r':(\d+): (.*)',log) if 'warning' not in m[2]),None); ln=c.split('\n')[int(m[1])-1].strip() if m else ''; k=re.sub(r"`[^']*'",'X',m[2]) if m else log[:80]
    G[k].append((j['n'],j['a'],(m[2] if m else '')[:90]+' | '+ln[:120]))
print(k0,'of',len(L))
for k,v in sorted(G.items(),key=lambda z:-len(z[1])):
    print('%4d %7d %s'%(len(v),sum(x[0] for x in v),k[:100]))
    if k!='compiles now':
        for n,a,t in v[:2]: print('         %X %d %s'%(a,n,t))
