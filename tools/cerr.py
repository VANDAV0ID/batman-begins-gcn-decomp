"""python tools/cerr.py ADDR...: first compile errors of the generated source, with the line"""
import sys,re; import memlimit; memlimit.apply(900); import decomp as D, bulk as B, match as M
W=M.R+'/build/show/er'
for a in sys.argv[1:]:
    c=re.sub(r'^//.*$','',D.make(int(a,16))[1],flags=re.M); open(W+'.cpp','w').write(c); ok,log=M.compile_fast(W+'.cpp',B.CC,B.F,W+'.o'); L=c.split('\n'); print(a,'compiles' if ok else '')
    for m in list(re.finditer(r':(\d+): (.*)',log))[:3]: print('   ',m[2][:200],'|',L[int(m[1])-1].strip()[:200])
