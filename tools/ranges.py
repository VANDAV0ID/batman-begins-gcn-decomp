"""score variants of a function per address range. usage: ranges.py ADDR file.cpp names.txt START-END START-END ... (hex offsets)"""
import sys,os,re,struct,time; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import match as M, decomp as D, bulk as B
a=int(sys.argv[1],16); n=D.Sig(a).mangled; p=M.R+'/build/show/rg'; P=open(sys.argv[2]).read().split('//---\n')[1:]; N=open(sys.argv[3]).read().split('\n'); G=[tuple(int(x,16)//4 for x in g.split('-')) for g in sys.argv[4:]]
z=M.SYM[n]; o=struct.unpack('>%dI'%(z[1]//4),M.rd(*z)); R=[]; t0=time.time()
rl=lambda w:w&0xffff0000 if w>>26 in(15,) or w>>26 in(48,50) and (w>>16&31) not in(1,3,4,7,8) else w&~0x3fffffc if w>>26==18 else w
for k,t in enumerate(P):
    if time.time()-t0>50: print('stopped at',k,'of',len(P)); break
    open(p+'.cpp','w').write(re.sub(r'^//.*$','',t,flags=re.M)); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
    if not ok: print('compile',N[k],log.strip().split('\n')[-1][-120:]); continue
    m=B.raw(p+'.o',n); R.append(([sum(1 for q in range(x,min(y,len(m),len(o))) if rl(m[q])==rl(o[q])) for x,y in G],len(m),N[k]))
for g in range(len(G)):
    R.sort(key=lambda r:-r[0][g]); print('range %x-%x of %d:'%(G[g][0]*4,G[g][1]*4,G[g][1]-G[g][0])); [print('   ',r) for r in R[:5]]
