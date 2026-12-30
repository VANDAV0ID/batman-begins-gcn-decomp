"""Recompile every saved source with the current options (fast path, two low-priority jobs) and compare it again.
A source that only fails because of an unused filler variable is saved without it; one that no longer matches is moved to build/stale and will be retried.
usage: recheck.py [seconds]"""
import sys,os,re,glob,time,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(2000,main=True)
import match as M, bulk as B
from concurrent.futures import ThreadPoolExecutor
T0=time.time(); SEC=float((sys.argv+['3300'])[1]); W=M.R+'/build/recheck'; os.makedirs(W,exist_ok=True); C=collections.Counter(); bad=[]
def ok(src,a,name,k):
    p='%s/%08X_%d'%(W,a,k); open(p+'.cpp','w').write(re.sub(r'^//.*$','',src,flags=re.M))
    try:
        good,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
        if not good: return 'compile'
        r=M.compare(p+'.o',name); return '' if r[1] and not r[2] and r[0]==r[1] else 'differs'
    except Exception as e: return type(e).__name__
    finally:
        for x in('.cpp','.o'):
            try: os.remove(p+x)
            except OSError: pass
def one(f):
    if time.time()-T0>SEC: C['not reached']+=1; return
    name=M.target(f); a=M.SYM[name][0]; s=open(f).read(); r=ok(s,a,name,0)
    if not r: C['match']+=1; return
    t=re.sub(r'^    char unused\[\d+\];\n','',s,flags=re.M)
    if t!=s and not ok(t,a,name,1): open(f,'w',newline='\n').write(t); C['match without filler']+=1; return
    C['lost']+=1; bad.append((a,r,os.path.relpath(f,M.R)))
    if '/src/trial/' not in f.replace('\\','/'):
        q=M.R+'/build/stale/'+os.path.basename(f); os.makedirs(os.path.dirname(q),exist_ok=True); os.replace(f,q)
if __name__=='__main__':
    L=sorted(glob.glob(M.R+'/src/trial/*.cpp')+glob.glob(M.R+'/src/auto/*/*.cpp'))
    with ThreadPoolExecutor(2) as ex: list(ex.map(one,L))
    print(len(L),'sources',dict(C),round(time.time()-T0),'s')
    for a,r,f in sorted(bad): print('  %08X %s %s'%(a,r,f))
