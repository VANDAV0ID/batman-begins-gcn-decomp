"""Relink the objects dtk split from main.dol with ProDG's ngcld and compare the result with sys/main.dol.
usage: relink.py [--trial | --matched]   (put the compiled functions from src/trial, or all of src, into the split objects)"""
import sys,os,re,json,struct,subprocess,hashlib,glob; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match as M
from concurrent.futures import ThreadPoolExecutor
R=M.R; CC='prodg_393'; F='-O2 -fno-exceptions -fno-rtti -fvtable-thunks -fpermissive -mps-float'; OUT=R+'/build/relink'; os.makedirs(OUT,exist_ok=True); os.chdir(R)
BASE={'.init':0x80003100,'.text':0x800034A0,'.ctors':0x8031A860,'.rodata':0x8031A940,'.data':0x80347060,'.bss':0x803859C0,'.sdata':0x803FAFA0,'.sbss':0x803FC000,'.sdata2':0x803FCA60}
SIZE={'.init':0x3A0,'.text':0x3173C0,'.ctors':0xE0,'.rodata':0x2C720,'.data':0x3E960,'.bss':0x755C8,'.sdata':0x1060,'.sbss':0xA50,'.sdata2':0xD60}
# undefined in the split objects: normally supplied by the original linker script
DEF={'_SDA_BASE_':0x80402FA0,'_SDA2_BASE_':None,'_ctors':0x80361758,'_dtors':0x80361760}
def sections(p):
    d=open(p,'rb').read(); so,=struct.unpack('>I',d[32:36]); n,sx=struct.unpack('>HH',d[48:52]); S=[struct.unpack('>10I',d[so+40*i:so+40*i+40]) for i in range(n)]
    return {d[S[sx][4]+s[0]:d.index(b'\0',S[sx][4]+s[0])].decode():s[5] for s in S if s[2]&2 and s[5]}
def sda2():
    w=struct.unpack('>232I',M.rd(0x80003100,0x3A0))  # lis r2,hi / ori r2,r2,lo (or addi)
    for a,b in zip(w,w[1:]):
        if a>>16==0x3C40 and b>>16 in(0x6042,0x3842): lo=b&0xffff; return ((a&0xffff)<<16)+(lo-0x10000 if b>>16==0x3842 and lo&0x8000 else lo)
def symtab(p):
    """defined symbols of an object: name -> size"""
    d=open(p,'rb').read(); so,=struct.unpack('>I',d[32:36]); n,=struct.unpack('>H',d[48:50]); S=[struct.unpack('>10I',d[so+40*i:so+40*i+40]) for i in range(n)]; r={}
    for q in S:
        if q[1]==2:
            for o in range(q[4],q[4]+q[5],16):
                a=struct.unpack('>IIIBBH',d[o:o+16])
                if a[5]: b=S[q[6]][4]+a[0]; r[d[b:d.index(b'\0',b)].decode()]=a[2]
    return r
def aliases(objs):
    """lbl_/fn_ ADDRESS names used by the compiled code that no split object defines: containing symbol + offset, or a fixed address"""
    import decomp as D
    have={}
    for u in json.load(open('build/GINE69/config.json'))['units']: have.update(symtab(u['object']))
    A={}; fixed={}
    for o in objs:
        for q in M.parse(o)[2]:
            x=q[0]
            if q[4] or not re.fullmatch(r'(lbl|fn)_[0-9A-F]{8}',x) or x in have or x in A or x in fixed: continue
            a=int(x[-8:],16); b,z=D.owner(a); n=next((n for n in ('fn_%08X'%b,'lbl_%08X'%b,(D.ADDR.get(b) or ('',))[0]) if n in have),None)
            if n and z: A[x]=(n,a-b)
            else: fixed[x]=a
    return A,fixed
def link(swap):
    ct={('%08X'%x):i for i,x in enumerate(struct.unpack('>56I',M.rd(BASE['.ctors'],0xE0)))}; order={s:[] for s in BASE}
    for u in json.load(open('build/GINE69/config.json'))['units']:
        o=u['object']; a=int(re.search(r'([0-9A-Fa-f]{8})',os.path.basename(o))[1],16)
        for s in sections(o):
            k=a if s!='.ctors' or '_02_' in o else BASE['.ctors']+4*ct['%08X'%a]
            order[s].append((k,swap.get(o,o)))
    ld=['ENTRY(_entry)']+['%s = 0x%08X;'%(k,v if v else sda2()) for k,v in DEF.items()]+['_entry = 0x80003100;','SECTIONS','{']
    for s,b in BASE.items(): ld+=['  %s 0x%08X :'%(s,b),'  {']+['    *(%s)'%s]+['  } =0']
    open(OUT+'/game.ld','w',newline='\n').write('\n'.join(ld+['}'])+'\n')
    # ngcld places files in command-line order, so find one order that suits every section
    pos={}
    for sec in BASE:
        for k,o in order[sec]:
            if sec!='.ctors' or '_02_' in o: pos[o]=k if '_02_' not in o else (0 if '8031A860' in o else 0x8031A930)
    objs=sorted(pos,key=pos.get)
    for sec in BASE:
        want=[o for _,o in sorted(order[sec])]; got=[o for o in objs if o in set(want)]; assert want==got,('order conflict',sec)
    objs=[o.replace('\\','/') for o in objs]; elf=OUT+'/game.elf'
    for f in(elf,OUT+'/game.dol'):
        if os.path.exists(f): os.remove(f)
    r=subprocess.run([R+'/build/compilers/%s/ngcld.exe'%CC,'-T','build/relink/game.ld','-o','build/relink/game.elf',*objs],capture_output=True,text=True,errors='replace',timeout=60,env=dict(os.environ,SN_NGC_PATH=R+'/build/compilers/'+CC))
    log=(r.stdout+r.stderr).strip(); print('ngcld exit',r.returncode,'objects',len(objs),'| messages:',len(log.splitlines())); print('\n'.join(log.splitlines()[:12]))
    return elf if os.path.exists(elf) else None
def compare(elf):
    d=open(elf,'rb').read(); so,=struct.unpack('>I',d[32:36]); n,sx=struct.unpack('>HH',d[48:52]); S=[struct.unpack('>10I',d[so+40*i:so+40*i+40]) for i in range(n)]; same=tot=0
    for s in S:
        nm=d[S[sx][4]+s[0]:d.index(b'\0',S[sx][4]+s[0])].decode()
        if nm not in BASE or s[1]==8: 
            if nm in BASE: print('  %-8s at %08X size %X (no data) %s'%(nm,s[3],s[5],'ok' if s[3]==BASE[nm] and s[5]==SIZE[nm] else 'expected size %X'%SIZE[nm]))
            continue
        mine=d[s[4]:s[4]+s[5]]; org=M.rd(BASE[nm],SIZE[nm]); mine=mine.ljust(len(org),b'\0'); bad=[i for i in range(0,len(org),4) if mine[i:i+4]!=org[i:i+4]]; tot+=len(org); same+=len(org)-4*len(bad)
        print('  %-8s at %08X size %X differing words %d %s'%(nm,s[3],s[5],len(bad),['%08X: %s/%s'%(BASE[nm]+i,mine[i:i+4].hex(),org[i:i+4].hex()) for i in bad[:4]]))
    print('identical bytes: %d of %d (%.4f%%)'%(same,tot,100*same/tot))
if __name__=='__main__':
    import memlimit; memlimit.apply(3000,main=True)
    swap={}
    src=sorted(glob.glob('src/trial/*.cpp')) if {'--trial','--matched'}&set(sys.argv) else []
    if '--matched' in sys.argv: src+=sorted(glob.glob('src/auto/**/*.cpp',recursive=True))
    if src:
        import transplant as T; todo={}
        for f in src: todo.setdefault(M.target(f),f)
        os.makedirs('build/relink/o',exist_ok=True)
        def c(t):
            name,f=t; out='%s/build/relink/o/%08X.o'%(R,M.SYM[name][0]); ok,log=M.compile(f,CC,F,out); assert ok,(f,log[-300:]); r=M.compare(out,name)
            try: os.rmdir(out+'.tmp')
            except OSError: pass
            return name,out,bool(r[1]) and not r[2]
        with ThreadPoolExecutor(2) as ex: res=list(ex.map(c,todo.items()))
        bad=[n for n,_,ok in res if not ok]; print('compiled',len(res),'functions, not matching:',len(bad),bad[:5]); res=[(n,o) for n,o,ok in res if ok]
        U=[(u['object'],T.Obj(u['object'])) for u in json.load(open('build/GINE69/config.json'))['units'] if '.text' in sections(u['object'])]; where={k:(p,o) for p,o in U for k,v in o.val.items() if v[2]==o.text}; used={}; red=nb=0
        T.ALIAS,fx=aliases([o for _,o in res]); DEF.update(fx); print('labels written as symbol+offset:',len(T.ALIAS),'| fixed addresses:',sorted(fx))
        for n,o in res: p,ob=where[n]; red+=ob.put(n,o); nb+=M.SYM[n][1]; used[p]=ob
        for p,ob in used.items(): out='build/relink/'+os.path.basename(p); ob.write(out); swap[p]=out
        print('put %d functions (%d bytes) into %d objects; %d references to constants use the original copy'%(len(res),nb,len(used),red))
    e=link(swap)
    if e:
        compare(e); r=subprocess.run([R+'/build/tools/dtk.exe','elf2dol',e,OUT+'/game.dol'],capture_output=True,text=True,errors='replace',timeout=30); print((r.stdout+r.stderr)[-300:])
        if os.path.exists(OUT+'/game.dol'):
            g=open(OUT+'/game.dol','rb').read(); print('game.dol',len(g),hashlib.sha1(g).hexdigest(),'IDENTICAL to main.dol' if g==M.DOL else 'main.dol %d %s'%(len(M.DOL),hashlib.sha1(M.DOL).hexdigest()))
