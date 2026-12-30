"""How much of main.dol is decompiled. Counts only functions with a saved source; --check recompiles every one of them with
the normal compiler driver and compares it again. Writes config/GINE69/progress.tsv. usage: progress.py [--check]"""
import sys,os,re,glob,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match as M
from concurrent.futures import ThreadPoolExecutor
CC='prodg_393'; F='-O2 -fno-exceptions -fno-rtti -fvtable-thunks -fpermissive -mps-float'; TEXT=0x3173C0+0x3A0
def group(name):
    """game code is prefixed X, the engine EX/SX; everything without a C++ signature is a library or unnamed"""
    if name is None: return 'unnamed'
    if '(' not in name: return 'library (no C++ signature)'
    n=re.sub(r'^(void|[\w:]+ [*&]*) (?=\w+<)','',name); c=n.split('(')[0]
    return 'class templates' if '<' in c else 'engine' if re.match(r'(EX|SX|ex::|gekko|GC_|SFX|g_)',c) else 'game'
if __name__=='__main__':
    import memlimit; memlimit.apply(3000,main=True)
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
    if '--check' in sys.argv:
        os.makedirs(M.R+'/build/check',exist_ok=True)
        def c(t):
            a,f=t; o='%s/build/check/%08X.o'%(M.R,a); ok,log=M.compile(f,CC,F,o); r=M.compare(o,M.target(f)) if ok else (0,0,['compile'])
            try: os.rmdir(o+'.tmp')
            except OSError: pass
            return a,bool(r[1]) and not r[2] and r[0]==r[1]
        with ThreadPoolExecutor(2) as ex: res=dict(ex.map(c,src.items()))
        bad=[a for a,ok in res.items() if not ok]; print('rechecked',len(res),'sources; failing:',len(bad),['%08X'%a for a in bad[:8]])
        for a in bad: del src[a]
    T=collections.defaultdict(lambda:[0,0,0,0])
    with open(M.R+'/config/GINE69/progress.tsv','w') as out:
        out.write('address\tsize\tstatus\tname\tsource\n')
        for a,(m,s) in sorted(fn.items()):
            g=T[group(dem.get(a))]; g[0]+=1; g[1]+=s; hit=a in src; g[2]+=hit; g[3]+=s*hit
            out.write('0x%08X\t%d\t%s\t%s\t%s\n'%(a,s,'matched' if hit else 'open',dem.get(a,m),os.path.relpath(src[a],M.R).replace('\\','/') if hit else ''))
    print('%-28s %10s %18s %22s'%('','functions','matched functions','matched bytes'))
    P=lambda n,v:print('%-28s %10d %9d (%5.2f%%) %12d (%5.2f%%)'%(n,v[0],v[2],100*v[2]/v[0],v[3],100*v[3]/v[1]))
    for k,v in sorted(T.items(),key=lambda x:-x[1][1]): P(k,v)
    P('game + engine + templates',[sum(T[k][i] for k in('game','engine','class templates')) for i in range(4)]); t=[sum(v[i] for v in T.values()) for i in range(4)]; P('everything',t)
    print('all code in main.dol: %d bytes, matched %.2f%%'%(TEXT,100*t[3]/TEXT))
    print('by size:',', '.join('<=%d: %d/%d'%(hi,sum(1 for a,(m,s) in fn.items() if lo<s<=hi and a in src),sum(1 for a,(m,s) in fn.items() if lo<s<=hi)) for lo,hi in((0,32),(32,64),(64,128),(128,256),(256,512),(512,1024),(1024,99999))))
