"""Only the differing instructions of the best attempt for many functions. usage: diffs.py [-t tries] [-s seconds] [-l lines] [-c] ADDR ...   (-c: also print the source)"""
import sys,os,re,struct,difflib,time; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import match as M, decomp as D, bulk as B
B.W=M.R+'/build/show'; a=sys.argv[1:]; T=4; S=55; LN=9; src=0
while a and a[0][0]=='-':
    if a[0]=='-c': src=1; a=a[1:]; continue
    if a[0]=='-t': T=int(a[1])
    if a[0]=='-s': S=float(a[1])
    if a[0]=='-l': LN=int(a[1])
    a=a[2:]
def text(ws,base):
    r=[]
    for k,w in enumerate(ws):
        try: r.append(' | '.join('%s %s <- %s %s %s'%(i.op,','.join(i.d[:4]),','.join(i.u[:4]),(i.x if i.op not in('load','store','loadx','storex') else i.x[1]) if i.op not in('b','bc') else '%x'%(i.x-base if i.op=='b' else i.x[2]-base) if (i.x if i.op=='b' else i.x[2]) else '',i.im if i.op in('load','store') else '') for i in D.expand(base+4*k,w)))
        except Exception: r.append('%08x'%w)
    return r
t0=time.time()
for x in a:
    if time.time()-t0>S: print('time is up at',x); break
    x=int(x,16)
    if os.path.exists(B.path(x)): print('== %08X matched'%x); continue
    keep={}; org=D.search
    def s2(addr,score,limit): r=org(addr,score,T); keep['r']=r; return r
    D.search=s2; st=B.attempt(x); D.search=org; print('== %08X %d %s %s %.3f'%(x,D.ADDR[x][2],D.ADDR[x][1],st[0],st[2] or 0))
    if 'r' not in keep or st[0]!='near': print('  ',str(st[1])[:160]); continue
    c=keep['r'][1]; p=B.W+'/d_%08X'%x; open(p+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o'); n=D.Sig(x).mangled; z=M.SYM[n]; ow=struct.unpack('>%dI'%(z[1]//4),M.rd(*z)); mw=B.raw(p+'.o',n); o=text(ow,x); m=text(mw,x)
    f18=lambda v,z:0x4800|(z&1) if (v>>10)==18 else v; w=B.words(p+'.o',n); km=[f18(v>>16 if v>0xffff else v,y) for v,y in zip(w,mw)]; ko=[f18(v>>16,v) for v in ow]; k=0; sd=lambda v:v&~31 if (v>>10 in range(32,56) or v>>10==14) and v&31 in(0,2,13) else v; km=[sd(v) if y<=0xffff else v for v,y in zip(km,w)]; ko=[sd(v) for v in ko]
    br=lambda v:v>>26 in(16,18)
    def show(q,i,j):
        global_k[0]+=1
        if global_k[0]<=LN: print('   %03x %-44s # %s'%(4*q,o[i][:44] if i is not None else '',(re.sub(r'(b\w*\s+<-)\s+\S+$',r'\1',m[j]) if j is not None and br(mw[j]) else m[j] if j is not None else '')[:44]))
    global_k=[0]
    for tag,i1,i2,j1,j2 in difflib.SequenceMatcher(None,ko,km,False).get_opcodes():
        if tag=='equal':
            for i,j in zip(range(i1,i2),range(j1,j2)):
                if w[j]>0xffff and not br(ow[i]) and ow[i]!=mw[j]: show(i,i,j)
            continue
        for z in range(max(i2-i1,j2-j1)): show(i1+z,i1+z if i1+z<i2 else None,j1+z if j1+z<j2 else None)
    if global_k[0]>LN: print('   ... %d differ'%global_k[0])
    if src: i=c.rfind('\n// 0x'); i=max(i,0); f=[l for l in c.splitlines()]; b=next((q for q in range(len(f)-1,-1,-1) if f[q].endswith('{') and not f[q].startswith((' ','}','struct'))),0); print('\n'.join('      '+l[:130] for l in f[b:]))
    for e in('.cpp','.o'):
        try: os.remove(p+e)
        except OSError: pass
