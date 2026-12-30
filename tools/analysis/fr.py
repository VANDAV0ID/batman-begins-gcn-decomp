import sys,re,os,random,time,struct; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, match as M, bulkstat as BS
lo,sec=float(sys.argv[1]),float(sys.argv[2]); L=[j['a'] for j in BS.L.values() if j['s']=='near' and j['q']>=lo and not os.path.exists(B.path(j['a']))]; random.Random(4).shuffle(L); p=M.R+'/build/show/fr'; T=time.time(); O=[]; n=0
for a in L:
    if time.time()-T>sec: break
    try:
        d,c=D.make(a); open(p+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); ok,_=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
        if not ok: continue
        n+=1; name=D.Sig(a).mangled; mine=B.words(p+'.o',name); org=struct.unpack('>%dI'%(M.SYM[name][1]//4),M.rd(*M.SYM[name]))
        if len(mine)!=len(org): continue
        f=lambda W:next((-D.sx(w&0xffff,16) for w in W[:4] if w>>16==0x9421),0)
        fm,fo=f(mine),f(org)
        r=M.compare(p+'.o',name); df=[x for x in r[2] if not re.search(r'mine (\w{4})\w+ orig \1',x)]
        if fm!=fo and not df: O.append((a,D.ADDR[a][2],fm,fo,len(r[2]),c.count('EXVector l'),'VSub' in c or 'VAdd' in c or 'VMul' in c,'(float)' in c or '(long)' in c,D.Sig(a).dem or name))
    except Exception as e: pass
print(n,len(O))
for o in sorted(O,key=lambda o:(o[3]-o[2],o[1])): print('%X %5d mine %d orig %d (%+d) differ %d vec %d ops %d conv %d %s'%(o[0],o[1],o[2],o[3],o[3]-o[2],o[4],o[5],o[6],o[7],o[8][:60]))
