import sys,re,os,difflib,collections,random,time,struct; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, match as M, bulkstat as BS
p=M.R+'/build/show/hk'; lo=float(sys.argv[1]); T=time.time(); mx=float(sys.argv[2]); L=[j['a'] for j in BS.L.values() if j['s']=='near' and j['q']>=lo and not os.path.exists(B.path(j['a']))]; random.Random(int(sys.argv[3])).shuffle(L)
def ops(a,w): return D.expand(a,w)
def txt(a,w,reloc):
    try: I=D.expand(a,w)
    except Exception: return '?'
    r=[]
    for i in I:
        x=i.op
        if x in('load','store','loadx','storex'): x+=str(i.x[1] if isinstance(i.x,tuple) and len(i.x)>1 else '')
        if x=='li': x='li '+('sym' if reloc else '0' if i.x==0 else 'n')
        if x=='bin': x+=' '+str(i.x)
        if x in('cmp',): x+=' '+str(i.x)[:18]
        r.append(x)
    return '|'.join(r)
C=collections.defaultdict(list); SM=collections.defaultdict(list); n=0; ok=0
for a in L:
    if time.time()-T>mx: break
    try: d,c=D.make(a)
    except Exception as e: C['X '+str(e)[:40]].append(a); continue
    open(p+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); g,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o'); n+=1
    if not g: C['compile'].append(a); continue
    nm=D.Sig(a).mangled; sz=M.SYM[nm][1]; ow=struct.unpack('>%dI'%(sz//4),M.rd(a,sz)); w=B.words(p+'.o',nm); mw=B.raw(p+'.o',nm)
    f=lambda v,z:0x4800|(z&1) if (v>>10)==18 else v
    sd=lambda v:v&~31 if (v>>10 in range(32,56) or v>>10==14) and v&31 in(0,2,13) else v
    km=[f(v>>16 if v>0xffff else v,y) for v,y in zip(w,mw)]; ko=[f(v>>16,v) for v in ow]; km=[sd(v) if y<=0xffff else v for v,y in zip(km,w)]; ko=[sd(v) for v in ko]
    H=[]
    for tag,i1,i2,j1,j2 in difflib.SequenceMatcher(None,ko,km,False).get_opcodes():
        if tag=='equal':
            for i,j in zip(range(i1,i2),range(j1,j2)):
                if w[j]>0xffff and ow[i]>>26 not in(16,18) and ow[i]!=mw[j]: H.append(txt(a,ow[i],0)+' imm')
        else: H.append(' ; '.join(txt(a,ow[i],0) for i in range(i1,i2))+' <> '+' ; '.join(txt(a,mw[j],w[j]<=0xffff) for j in range(j1,j2)))
    if not H: ok+=1; continue
    H=[h for h in H if not h.endswith(' imm') or not re.match(r'(store|load|addi|stmw|lmw)',h)] or ['only frame/offset']
    if len(H)<=4: SM[' && '.join(sorted(set(H)))].append((len(H),a))
    for h in set(H): C[h].append((len(H),a))
print(n,'tried',ok,'match')
for h,v in sorted(SM.items(),key=lambda z:-len(z[1]))[:int(sys.argv[4])]: print(len(v),h[:170],' ',' '.join('%X'%x[1] for x in v[:7]))
print({h:len(v) for h,v in C.items() if h.startswith('X')})
