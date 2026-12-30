"""Run the full search for given functions and show the best source next to its differences. usage: near.py [-t tries] ADDR ..."""
import sys,os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
if __name__=='__main__':
    import memlimit; memlimit.apply(1000)
    import bulk as B, decomp as D, match as M, re, dis
    B.W=M.R+'/build/show'; a=sys.argv[1:]; t=60
    if a[0]=='-t': t=int(a[1]); a=a[2:]
    for x in a:
        x=int(x,16); keep={}
        org=D.search
        def s2(addr,score,limit):
            r=org(addr,score,t); keep['r']=r; return r
        D.search=s2; st=B.attempt(x) if not os.path.exists(B.path(x)) else ('already matched','',1); D.search=org
        print('=====','%08X'%x,D.ADDR[x][2],D.ADDR[x][1],st[0],st[1][:200],round(st[2],3))
        if 'r' in keep and st[0]=='near':
            dis.dis(x); c=keep['r'][1]; print('\n'.join(l for l in c.splitlines() if not re.match(r'// @|struct \w+;$|\s+virtual void vf_|\s+char pad_',l)))
            p=B.W+'/n_%08X.cpp'%x; open(p,'w').write(re.sub(r'^//.*$','',c,flags=re.M)); M.compile_fast(p,B.CC,B.F,p[:-4]+'.o'); r=M.compare(p[:-4]+'.o',D.Sig(x).mangled); print(r[:2]); print('\n'.join(r[2][:12]))
