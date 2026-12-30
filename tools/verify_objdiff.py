"""Independent check: objdiff compares each compiled trial function with the object dtk split from main.dol."""
import sys,os,re,json,glob,subprocess; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match as M
from concurrent.futures import ThreadPoolExecutor
F='-O2 -fno-exceptions -fno-rtti -fvtable-thunks -fpermissive -mps-float'
def go(src):
    n=M.target(src); a,s=M.SYM[n]; out=M.R+'/build/work/obj/v_%s.o'%os.path.basename(src)[:-4]; ok,log=M.compile(src,'prodg_393',F,out)
    def od(*x): return subprocess.run([M.R+'/build/tools/objdiff-cli.exe','diff','-1',M.R+'/build/GINE69/obj/trial/f_%08x.o'%a,'-2',out,'-o','-','--format','json',*x,n],capture_output=True,text=True,errors='replace',timeout=30).stdout
    pct=lambda o:next((y.get('match_percent') for y in json.loads(o)['left']['symbols'] if y.get('name')==n),None)
    # objdiff cannot see constant values (dtk puts them in another object), so label names are ignored; match.py checks the values
    return n,a,s,pct(od('-c','functionRelocDiffs=none')),'strict %s%%'%pct(od())
if __name__=='__main__':
    with ThreadPoolExecutor(2) as ex: R=list(ex.map(go,sorted(glob.glob(M.R+'/src/trial/*.cpp'))))
    for n,a,s,p,e in R: print('%08x %4d bytes  %s%%  %s %s'%(a,s,p,n,e))
    print(sum(p==100 for *_,p,e in R),'of',len(R),'at 100%;',sum(s for _,_,s,p,_ in R if p==100),'bytes')
