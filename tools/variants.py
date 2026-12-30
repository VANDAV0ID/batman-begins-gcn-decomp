"""variants.py file.cpp: try every combination of /*{*/a/*|*/b/*}*/ alternatives in a source file against the original."""
import sys,os,re,itertools; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match as M
from concurrent.futures import ThreadPoolExecutor
def expand(s):
    parts=re.split(r'/\*\{\*/(.*?)/\*\}\*/',s,flags=re.S); alts=[p.split('/*|*/') if i%2 else [p] for i,p in enumerate(parts)]
    return [(tuple(a.index(x) for a,x in zip(alts,c) if len(a)>1),''.join(c)) for c in itertools.product(*alts)]
if __name__=='__main__':
    F='-O2 -fno-exceptions -fno-rtti -fvtable-thunks -fpermissive -mps-float'; os.makedirs(M.R+'/build/work/var',exist_ok=True); cc=sys.argv[2] if len(sys.argv)>2 else 'prodg_393'
    b=os.path.basename(sys.argv[1])[:-4]; J=[]
    for i,(k,s) in enumerate(expand(open(sys.argv[1]).read())): p=M.R+'/build/work/var/%s_%d.cpp'%(b,i); open(p,'w').write(s); J.append((k,p))
    with ThreadPoolExecutor(2) as ex: R=list(ex.map(lambda j:M.run(j[1],cc,F),J))
    for (k,p),r in sorted(zip(J,R),key=lambda t:-(t[1][0]/(t[1][1] or 1)))[:12]: print(k,'MATCH' if r[1] and not r[2] else '%d/%d'%r[:2],os.path.basename(p),r[2][:2] if r[2] else '')
