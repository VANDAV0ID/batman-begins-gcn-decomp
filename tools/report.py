"""Progress report from the saved sources (nothing is compiled): writes PROGRESS.md and config/GINE69/progress.tsv"""
import sys,os,re,glob,json,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import match as M; from progress import group,TEXT
dem={}
for l in open(M.R+'/config/GINE69/symbols_demangled.tsv',encoding='utf-8').read().splitlines()[1:]:
    a,s,sec,n=l.split('\t'); a=int(a,16)
    if sec in('.text','.init') and int(s,16) and a not in dem: dem[a]=n
fn={}
for l in open(M.R+'/config/GINE69/symbols.txt'):
    m=re.match(r'(\S+) = \.(text|init):0x(\w+); // type:function size:0x(\w+)',l)
    if m: fn[int(m[3],16)]=(m[1],int(m[4],16))
src={}
for f in glob.glob(M.R+'/src/trial/*.cpp')+glob.glob(M.R+'/src/auto/*/*.cpp'): src.setdefault(M.SYM[M.target(f)][0],f)
st={}
for f in sorted(glob.glob(M.R+'/build/bulk/*.jsonl'),key=os.path.getmtime):   # newest log last, so the latest result counts
    for l in open(f):
        try: j=json.loads(l); st[j['a']]=j
        except Exception: pass
def why(a):
    j=st.get(a)
    if not j or j['s']=='match': return 'not attempted'
    if j['s']=='near': return 'near miss 90%+' if (j.get('q') or 0)>=.9 else 'near miss 50-90%' if (j.get('q') or 0)>=.5 else 'near miss under 50%'
    return 'no usable source yet'
G=['game','engine','class templates','library (no C++ signature)','unnamed']; T={g:[0,0,0,0] for g in G}; L=collections.defaultdict(lambda:[0,0]); C=collections.defaultdict(lambda:[0,0,0,0]); left=[]; Z=collections.defaultdict(lambda:[0,0,0,0])
for a,(m,s) in fn.items():
    n=dem.get(a); g=group(n); hit=a in src; z=next(x for x in(64,128,256,512,1024,1<<30) if s<=x)
    c=re.split(r'::(?=~?\w+(?:<.*>)?\(|operator)',n)[0] if n and '::' in n.split('(')[0] else '(no class)'
    for t in(T[g],Z[z])+((C[c],) if g in G[:3] else ()): t[0]+=1; t[1]+=s; t[2]+=hit; t[3]+=s*hit
    if not hit: w=why(a) if g in G[:3] else 'library or unnamed, not attempted'; L[w][0]+=1; L[w][1]+=s; left.append((a,s,w,n or m))
t=[sum(v[i] for v in T.values()) for i in range(4)]; q=[sum(T[g][i] for g in G[:3]) for i in range(4)]; P=lambda n,v:'| %s | %d of %d | %d | %.1f%% | %.1f%% |'%(n,v[2],v[0],v[0]-v[2],100*v[2]/max(1,v[0]),100*v[3]/max(1,v[1]))
o=['# Batman Begins (GINE69) decompilation progress','','%.2f%% of all code: %d of %d bytes, %d of %d functions.'%(100*t[3]/TEXT,t[3],TEXT,t[2],t[0]),'','| Part | Done | Left | Functions | Bytes |','|---|---|---|---|---|']+[P(g,T[g]) for g in G]+[P('game + engine + templates',q),P('everything',t)]
o+=['','## What is left','','| State | Functions | Bytes |','|---|---|---|']+['| %s | %d | %d |'%(k,*v) for k,v in sorted(L.items(),key=lambda x:-x[1][1])]
o+=['','## By function size','','| Size | Done | Left | Functions | Bytes |','|---|---|---|---|---|']+[P('up to %d bytes'%k if k<1<<30 else 'over 1024 bytes',Z[k]) for k in sorted(Z)]
print('\n'.join(o)); D=[c for c,v in C.items() if v[2]==v[0]]; print('classes complete',len(D),'of',len(C)); print('most left:',[(c,v[0]-v[2],v[0],v[1]-v[3]) for c,v in sorted(C.items(),key=lambda x:x[1][3]-x[1][1])[:12]])
o+=['','## By class','','| Class | Done | Left | Functions | Bytes |','|---|---|---|---|---|']+[P('`%s`'%c,v) for c,v in sorted(C.items(),key=lambda x:x[1][3]-x[1][1])]
o+=['','## Every function that is left','','| Address | Bytes | State | Name |','|---|---|---|---|']+['| %08X | %d | %s | `%s` |'%(a,s,w,n.replace('|','\\|')) for a,s,w,n in sorted(left)]
open(M.R+'/PROGRESS.md','w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
with open(M.R+'/config/GINE69/progress.tsv','w',encoding='utf-8') as f:
    f.write('address\tsize\tstatus\tname\tsource\n')
    for a,(m,s) in sorted(fn.items()): f.write('0x%08X\t%d\t%s\t%s\t%s\n'%(a,s,'matched' if a in src else 'open',dem.get(a,m),os.path.relpath(src[a],M.R).replace('\\','/') if a in src else ''))
