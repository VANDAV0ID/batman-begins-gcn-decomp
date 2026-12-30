"""Compile hand-written variants of a function and show how each differs from the original. usage: hand.py ADDR file.cpp  (variants separated by lines '//---')"""
import sys,os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
if __name__=='__main__':
    import memlimit; memlimit.apply(900)
    import match as M, decomp as D, bulk as B, re
    a=int(sys.argv[1],16); W=M.R+'/build/show'; n=D.Sig(a).mangled; parts=open(sys.argv[2]).read().split('//---'); head=parts[0] if len(parts)>1 else ''
    for q,t in enumerate(parts[1:] if len(parts)>1 else parts):
        p=W+'/h_%08X_%d'%(a,q); open(p+'.cpp','w').write(re.sub(r'//.*','',head+t)); ok=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o'); ok,log=ok if isinstance(ok,tuple) else (ok,'')
        if not ok: print('variant',q,'COMPILE',log[:200]); continue
        r=M.compare(p+'.o',n); print('variant',q,t.strip().splitlines()[0][:80],'| same',r[0],'of',r[1]) if not isinstance(r[1],bool) else print('variant',q,t.strip().splitlines()[0][:80],'|',r[:2],'MATCH' if r[1] and not r[2] else ''); print('   '+'\n   '.join(r[2][:7]))
