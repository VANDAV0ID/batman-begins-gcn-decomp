"""Sample near misses, one compile each, and sort them by the kind of difference. usage: classify.py [count] [min] [max] [seed] [kind]"""
import sys,os,time,collections,random,re,difflib,struct; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, bulkstat as BS, match as M
a=[x for x in sys.argv[1:]]+['']*5; n=int(a[0] or 150); lo=int(a[1] or 0); hi=int(a[2] or 420); kind=a[4]
L=[j['a'] for j in BS.L.values() if j['s']=='near' and lo<=j['n']<=hi and not os.path.exists(B.path(j['a']))]; random.Random(int(a[3] or 1)).shuffle(L)
C=collections.Counter(); X=collections.defaultdict(list); p=M.R+'/build/show/cl'; t0=time.time()
def op(w):
    o=w>>26
    return (o,w>>1&1023) if o in(31,63) else (o,w>>1&31) if o==59 else (19,w>>1&1023) if o==19 else (o,)
for x in L[:n]:
    if time.time()-t0>50: break
    nm=D.Sig(x).mangled
    try: c=D.make(x)[1]
    except Exception as e: C['now '+type(e).__name__]+=1; continue
    open(p+'.cpp','w').write(re.sub(r'^//.*$','',c,flags=re.M)); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
    if not ok: C['compile error']+=1; X['compile error'].append((D.ADDR[x][2],x,log.strip().split('\n')[-1][-80:])); continue
    m=B.raw(p+'.o',nm); z=M.SYM[nm]; t=struct.unpack('>%dI'%(z[1]//4),M.rd(*z))
    q=M.compare(p+'.o',nm)
    if q[0]==q[1]: C['match']+=1; continue
    om=[op(w) for w in m]; ot=[op(w) for w in t]; fr=(m[0]&0xffff0000)==0x94210000==(t[0]&0xffff0000) and m[0]!=t[0]
    regs=lambda W:sorted(om)
    if om==ot: k='same instructions, '+('frame size' if fr else 'registers or values')
    elif sorted(om)==sorted(ot): k='same instructions, other order'+(' + frame' if fr else '')
    else:
        cm=collections.Counter(om); ct=collections.Counter(ot); e=cm-ct; g=ct-cm; d=sum(e.values())+sum(g.values())
        nmz=lambda c:' '.join('%s%s'%(M_OP.get(z,z),'x%d'%v if v>1 else '') for z,v in sorted(c.items()))
        M_OP={(14,):'addi',(15,):'lis',(31,266):'add',(31,444):'mr',(32,):'lwz',(34,):'lbz',(40,):'lhz',(42,):'lha',(48,):'lfs',(50,):'lfd',(36,):'stw',(38,):'stb',(44,):'sth',(52,):'stfs',(54,):'stfd',(16,):'bc',(18,):'b',(11,):'cmpwi',(10,):'cmplwi',(31,0):'cmpw',(31,32):'cmplw',(21,):'rlwinm',(24,):'ori',(28,):'andi.',(33,):'lwzu',(46,):'lmw',(47,):'stmw',(63,72):'fmr',(63,0):'fcmpu',(19,16):'bclr',(31,954):'extsb',(31,922):'extsh',(31,40):'subf',(7,):'mulli',(31,235):'mullw',(31,23):'lwzx',(37,):'stwu'}
        k='%s different instructions'%('1-2' if d<=2 else '3-6' if d<=6 else 'over 6')
        X[k].append((D.ADDR[x][2],x,round(q[0]/q[1],2),'extra: '+nmz(e)+' | missing: '+nmz(g))); C[k]+=1; continue
    C[k]+=1; X[k].append((D.ADDR[x][2],x,round(q[0]/q[1],2),q[2][0]))
print(sum(C.values()),dict(C.most_common()))
for k,v in sorted(X.items(),key=lambda z:-len(z[1])):
    if kind and kind not in k: continue
    print('==',k,len(v))
    for z in sorted(v)[:40 if kind else 9]: print('   ',z[0],'%X'%z[1],*z[2:])
