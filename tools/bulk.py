"""Run the decompiler over many functions and keep only verified matches.
usage: bulk.py --max SIZE [--min SIZE] [--shard i/n] [--time SECONDS] [--limit N] [--retry]
Matches go to src/auto/<class>/<address>.cpp; every attempt is logged in build/bulk/<shard>.jsonl"""
import sys,os,re,json,time,argparse,collections,threading
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import match as M, decomp as D, memlimit
from concurrent.futures import ThreadPoolExecutor
CC='prodg_393'; F='-O2 -fno-exceptions -fno-rtti -fvtable-thunks -fpermissive -mps-float'; W=M.R+'/build/bulk'; os.makedirs(W,exist_ok=True); AUTO=M.R+'/src/auto'
def functions():
    r=[]
    for a,(m,d,s) in D.ADDR.items():
        if d and '(' in d and s and 0x800034A0<=a<0x8031A860: r.append((a,s))
    return sorted(r)
def path(a):
    g=D.Sig(a); return os.path.join(AUTO,re.sub(r'\W+','_',g.cls or 'global')[:60],'%08X_%s.cpp'%(a,re.sub(r'\W+','_',g.name)[:40]))
import difflib,struct
def words(o,name):
    S,body,Y,rel=M.parse(o); f=next((y for y in Y if y[0]==name and y[4]),None)
    if not f: return []
    c=body(S[f[4]])[f[1]:f[1]+(f[2] or 1<<30)]; r={x[0]-f[1]&~3 for x in rel.get(f[4],[])}
    return [w>>16 if 4*k in r else w for k,w in enumerate(struct.unpack('>%dI'%(len(c)//4),c[:len(c)//4*4]))]
def raw(o,name):
    S,body,Y,rel=M.parse(o); f=next(y for y in Y if y[0]==name and y[4]); c=body(S[f[4]])[f[1]:f[1]+(f[2] or 1<<30)]; return struct.unpack('>%dI'%(len(c)//4),c[:len(c)//4*4])
def attempt(a):
    """returns (status, detail, score)"""
    name=D.Sig(a).mangled; org=struct.unpack('>%dI'%(M.SYM[name][1]//4),M.rd(*M.SYM[name])); st=dict(n=0,first='',err='')
    fr=lambda w:(-D.sx(w[0],16) if w and w[0]>>16==0x9421 else 0)
    def score(c):
        score.bad=[]; score.frame=(0,0); score.words=[]
        p='%s/t_%08X_%d.cpp'%(W,a,st['n']); st['n']+=1; o=p[:-4]+'.o'; open(p,'w').write(re.sub(r'^//.*$','',c,flags=re.M))  # cc1plus alone does not strip comments
        try:
            ok,log=M.compile_fast(p,CC,F,o)
            if not ok: st['err']=st['err'] or 'COMPILE: '+' '.join(log.split())[-260:]; return None,False
            r=M.compare(o,name)
            if r[1] and not r[2]: return 1.0,True
            if not r[1]: st['err']=st['err'] or 'COMPILE: '+r[2][0]; return None,False
            m=words(o,name); score.words=raw(o,name); t=[w>>16 if any(1 for _ in ()) else w for w in org]
            score.bad=[int(x.split(':')[0],16) for x in r[2]]; S,body,Y,_=M.parse(o); f=next(y for y in Y if y[0]==name and y[4]); w0=struct.unpack('>I',body(S[f[4]])[f[1]:f[1]+4]); score.frame=(fr(w0),fr(org))
            q=difflib.SequenceMatcher(None,[w>>16 if w>0xffff else w for w in m],[w>>16 for w in t],False).ratio()
            if not st['first']: st['first']=r[2][0]
            return q*0.98+0.02*r[0]/r[1],False
        except Exception as e: st['err']=st['err'] or 'CRASH %s: %s'%(type(e).__name__,e); return None,False
        finally:
            for x in(p,o):
                try: os.remove(x)
                except OSError: pass
    try: v,c,ok=D.search(a,score,LIMIT)
    except D.Unsup as e: return 'unsupported',str(e),0
    except RecursionError: return 'unsupported','recursion',0
    except Exception as e: return 'bug','%s: %s'%(type(e).__name__,e),0
    if ok: q=path(a); os.makedirs(os.path.dirname(q),exist_ok=True); open(q,'w',newline='\n').write(c); return 'match','',1.0
    return ('error',st['err'],0) if v<0 else ('near',st['first'],v)
LIMIT=40
if __name__=='__main__':
    p=argparse.ArgumentParser(); p.add_argument('--max',type=int,default=64); p.add_argument('--min',type=int,default=0); p.add_argument('--shard',default='0/1'); p.add_argument('--time',type=float,default=50); p.add_argument('--limit',type=int,default=10**9); p.add_argument('--retry',action='store_true'); p.add_argument('--jobs',type=int,default=2); p.add_argument('--tries',type=int,default=40); p.add_argument('--mem',type=int,default=1200,help='megabytes for this worker and its compilers'); p.add_argument('--status',default='',help='only functions whose last result was this'); a=p.parse_args(); LIMIT=a.tries; memlimit.apply(a.mem,main=True)
    i,n=map(int,a.shard.split('/')); done={}
    import glob
    for f in sorted(glob.glob(W+'/*.jsonl'),key=os.path.getmtime):
        for l in open(f):
            j=json.loads(l); done[j['a']]=j['s'] if done.get(j['a'])!='match' else 'match'
    # shard files are read in time order so the last result wins
    for x in done:   # a match whose source was set aside later (other compiler options) is open again
        if done[x]=='match' and not os.path.exists(path(x)): done[x]='near'
    todo=[x for x in functions() if a.min<x[1]<=a.max]; todo=[x for k,x in enumerate(todo) if k%n==i]
    todo=[x for x in todo if (done.get(x[0])!='match' if a.retry else x[0] not in done)][:a.limit]
    if a.status: todo=[x for x in todo if done.get(x[0]) in a.status.split(',')]
    todo=[x for x in todo if not os.path.exists(path(x[0]))]  # a saved source is always a verified match
    t0=time.time(); C=collections.Counter(); out=open('%s/%s.jsonl'%(W,a.shard.replace('/','_')),'a',buffering=1); lock=threading.Lock()
    def go(x):
        if time.time()-t0>a.time: return
        if memlimit.free()<4000: C['skipped: computer low on memory']+=1; return
        s,d,sc=attempt(x[0])
        with lock: C[s]+=1; out.write(json.dumps(dict(a=x[0],n=x[1],s=s,d=d,q=round(sc,3)))+'\n')
    with ThreadPoolExecutor(a.jobs) as ex: list(ex.map(go,todo))
    print('shard',a.shard,'todo',len(todo),dict(C),'%.0fs'%(time.time()-t0),'peak %d MB'%memlimit.peak())
