"""Compile src/trial/*.cpp with ProDG and compare each function with sys/main.dol, relocations included.
usage: match.py [-c compiler] [-f "flags"] [-v] [files...]"""
import sys,os,re,struct,subprocess,argparse,glob
from concurrent.futures import ThreadPoolExecutor
R=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SEC=[(0x80003100,0x100,0x3A0),(0x800034A0,0x4A0,0x3173C0),(0x8031A860,0x317860,0xE0),(0x8031A940,0x317940,0x2C720),(0x80347060,0x344060,0x3E960),(0x803FAFA0,0x3829C0,0x1060),(0x803FCA60,0x383A20,0xD60)]
DOL=open(R+'/sys/main.dol','rb').read(); SDA,SDA2=0x80402FA0,0x80412FA0
def rd(a,n):
    for v,o,s in SEC:
        if v<=a<v+s: return DOL[o+a-v:o+a-v+n]
SYM={}
for l in open(R+'/config/GINE69/symbols.txt'):
    m=re.match(r'(\S+) = \.\w+:0x(\w+); // type:(\w+)(?: size:0x(\w+))?',l)
    if m: SYM[m[1]]=(int(m[2],16),int(m[4] or '0',16))
def compile(src,cc,flags,out):
    tmp=out+'.tmp'; os.makedirs(tmp,exist_ok=True)  # ngccc temp names collide when run in parallel
    env=dict(os.environ,SN_NGC_PATH=os.path.join(R,'build','compilers',cc),TMP=tmp,TEMP=tmp,TMPDIR=tmp)
    r=subprocess.run([os.path.join(R,'build','compilers',cc,'ngccc.exe'),'-c',*flags.split(),src,'-o',out],capture_output=True,text=True,errors='replace',env=env,timeout=30,cwd=R)
    return r.returncode==0 and os.path.exists(out),(r.stdout+r.stderr).strip()
def compile_fast(src,cc,flags,out):
    """same cc1plus and ngcas that ngccc starts, without the driver and preprocessor (generated sources have no directives)"""
    d=os.path.join(R,'build','compilers',cc); env=dict(os.environ,SN_NGC_PATH=d); t=out[:-2]+'.s'
    r=subprocess.run([d+'/cc1plus.exe',*flags.split(),'-quiet',src,'-o',t],capture_output=True,text=True,errors='replace',env=env,timeout=30,cwd=R)
    if r.returncode==0: r=subprocess.run([d+'/ngcas.exe',t,'-o',out],capture_output=True,text=True,errors='replace',env=env,timeout=30,cwd=R)
    try: os.remove(t)
    except OSError: pass
    return r.returncode==0 and os.path.exists(out),(r.stdout+r.stderr).strip()
def parse(p):
    d=open(p,'rb').read(); so=struct.unpack('>I',d[32:36])[0]; n,=struct.unpack('>H',d[48:50])
    S=[struct.unpack('>10I',d[so+40*i:so+40*i+40]) for i in range(n)]; body=lambda s:d[s[4]:s[4]+s[5]]
    st=next(s for s in S if s[1]==2); names=body(S[st[6]]); b=body(st); Y=[]
    for i in range(0,len(b),16):
        nm,v,sz,inf,_,sh=struct.unpack('>IIIBBH',b[i:i+16]); Y.append((names[nm:names.index(b'\0',nm)].decode(),v,sz,inf&15,sh))
    rel={}
    for s in S:
        if s[1]==4:
            r=body(s); rel.setdefault(s[7],[]).extend(struct.unpack('>IIi',r[i:i+12]) for i in range(0,len(r),12))
    return S,body,Y,rel
sx=lambda v,b:(v&((1<<b)-1))-((v>>(b-1)&1)<<b)
def compare(obj,name):
    """returns (matching words, total words, list of differences)"""
    S,body,Y,rel=parse(obj); f=next((y for y in Y if y[0]==name and y[4]),None)
    if not f: return 0,0,['symbol %s not in object; has: %s'%(name,[y[0] for y in Y if y[3]==2 and y[4]])]
    addr,size=SYM[name]; code=body(S[f[4]]); fs=f[2] or len(code)-f[1]; mine=code[f[1]:f[1]+fs]; tgt=rd(addr,size)
    rl={o-f[1]:(i>>8,i&255,a) for o,i,a in rel.get(f[4],[]) if f[1]<=o<f[1]+fs}; rl={o&~3:v for o,v in rl.items()}
    W=lambda b:struct.unpack('>%dI'%(len(b)//4),b[:len(b)//4*4]); m,t=W(mine),W(tgt); diffs=[];ok=0; hi={}
    for i in range(max(len(m),len(t))):
        if i>=len(m) or i>=len(t): diffs.append('%02x: %s'%(i*4,'extra mine %08x'%m[i] if i<len(m) else 'missing %08x'%t[i])); continue
        a,b=m[i],t[i]; r=rl.get(i*4); bad=None
        if r:
            sn,sv,_,ty,sh=Y[r[0]]; k=r[1]; local=sh and sh<0xff00
            if k in(10,11) and sh==f[4]:  # branch inside this object: compare offsets
                o=sx(b&0x3fffffc,26) if k==10 else sx(b&0xfffc,16); mk=0xfc000003 if k==10 else 0xffff0003
                if (a&mk)!=(b&mk) or sv+r[2]-f[1]!=i*4+o: diffs.append('%02x: mine %08x orig %08x branch'%(i*4,a,b))
                else: ok+=1
                continue
            if k==10: tv=addr+i*4+sx(b&0x3fffffc,26); mask=0xfc000003
            elif k in(4,6): mask=0xffff0000; tv=None
            else: mask=0xffe00000 if k in(109,) else 0xffff0000; tv=(SDA2 if b>>16&31==2 else SDA)+sx(b,16) if k in(32,109) else None
            if k==6:  # @ha: remember, resolve on the matching @l
                hi[b>>21&31]=(b&0xffff)<<16
            if k==4: ra=b>>16&31; tv=(hi.get(ra,0)+sx(b,16))&0xffffffff if ra in hi else None
            if (a&mask)!=(b&mask): bad='opcode'
            elif tv is not None:
                if local and ty!=2 and sn not in SYM:
                    sd=body(S[sh])[sv+r[2]:]; o6=b>>26; n=8 if o6==50 else sd.find(b'\0')+1 if o6==14 else 1 if o6==34 else 2 if o6 in(40,42) else 4; n=min(n or 4,len(sd)); w=rd(tv,n)
                    if S[sh][1]!=8 and n and w!=sd[:n] : bad='constant: mine %s, original %s'%(sd[:n].hex(),w.hex() if w else None)
                elif re.fullmatch(r'lbl_[0-9A-F]{8}',sn) and sn not in SYM:
                    if int(sn[4:],16)+r[2]!=tv: bad='target: mine %s, original 0x%08X'%(sn,tv)
                elif sn in SYM:
                    if SYM[sn][0]+r[2]!=tv: bad='target: mine %s, original 0x%08X'%(sn,tv)
                else: bad='unknown symbol %s (original 0x%08X)'%(sn,tv)
        elif a!=b: bad='opcode'
        if bad: diffs.append('%02x: mine %08x orig %08x %s'%(i*4,a,b,bad))
        else: ok+=1
    return ok,max(len(m),len(t)),diffs
def target(src):
    return re.search(r'//\s*@match\s+(\S+)',open(src).read())[1]
def run(src,cc,flags,tag=''):
    os.makedirs(R+'/build/work/obj',exist_ok=True); out=os.path.join(R,'build','work','obj',os.path.basename(src)[:-4]+'_'+cc+re.sub(r'\W+','_',flags)+tag+'.o')
    if os.path.exists(out): os.remove(out)
    ok,log=compile(src,cc,flags,out)
    if not ok: return 0,0,['COMPILE: '+log[-600:]]
    return compare(out,target(src))
if __name__=='__main__':
    p=argparse.ArgumentParser(); p.add_argument('-c',default='all'); p.add_argument('-f',default='-O2 -fno-exceptions -fno-rtti -fvtable-thunks -fpermissive -mps-float'); p.add_argument('-v',action='store_true'); p.add_argument('files',nargs='*'); a=p.parse_args()
    F=sorted(a.files or glob.glob(R+'/src/trial/*.cpp')); C=['prodg_35','prodg_35_b140','prodg_37','prodg_381','prodg_393'] if a.c=='all' else [a.c]
    with ThreadPoolExecutor(2) as ex: res=dict(zip([(f,c) for f in F for c in C],ex.map(lambda t:run(t[0],t[1],a.f),[(f,c) for f in F for c in C])))
    print('%-34s'%('flags: '+a.f),*['%14s'%c for c in C])
    for f in F: print('%-34s'%os.path.basename(f)[:-4],*['%14s'%('MATCH' if r[1] and r[0]==r[1] and not r[2] else 'error' if not r[1] else '%d/%d'%r[:2]) for r in [res[f,c] for c in C]])
    if a.v:
        for (f,c),r in res.items():
            if r[2]: print('--',os.path.basename(f),c); print('\n'.join('   '+x for x in r[2][:40]))
