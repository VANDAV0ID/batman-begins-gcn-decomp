"""config/GINE69/symbols_demangled.tsv + trial_functions.tsv -> dtk symbols.txt / splits.txt / config.yml"""
import re,os,sys,collections
root=os.path.dirname(os.path.dirname(os.path.abspath(__file__))); sys.path.insert(0,root+'/tools')
import mangle as M
cfg=root+'/config/GINE69/'
rows=[l.split('\t') for l in open(cfg+'symbols_demangled.tsv',encoding='utf-8').read().splitlines()[1:]]
for r in rows:
    n=r[3]
    if '::' in n and '(' in n:
        q=M.quals(re.sub(r' const$','',n)[:n.index('(')])
        for i in range(1,len(q)): M.CLASSES.add('::'.join(q[:i]))
M.CLASSES.update(('EXMapOn','ex::RGBA','ex::XRGBA','_EXGEOCOMMONOBJECTDEF'))  # callers always pass a stack address for these, so they are classes
best={}
for a,s,sec,n in rows:
    a=int(a,16); s=int(s,16)
    if sec=='-' or n=='COMMON': continue
    if sec=='.dtors': sec='.rodata'  # main.dol stores .dtors and .rodata as one section
    if a not in best or (s>0)>(best[a][0]>0): best[a]=(s,sec,n)
# --- unnamed code: carve the gaps between sized functions at call targets, constructor entries and labels
import struct
D=open(root+'/sys/main.dol','rb').read(); CODE=[('.init',0x80003100,0x38C,0x100),('.text',0x800034A0,0x3173C0,0x4A0)]
starts=set(struct.unpack('>53I',D[0x317860:0x317860+0xD4]))
W={}
for sec,v,n,o in CODE:
    for i,x in enumerate(struct.unpack('>%dI'%(n//4),D[o:o+n])):
        W[v+i*4]=x
        if x>>26==18 and x&3==1:
            d=x&0x3fffffc; starts.add(v+i*4+d-(0x4000000 if d&0x2000000 else 0))
added=0
DATA=(0x802E2E04,0x802E63B0)  # images and fonts embedded in .text
for sec,v,n,o in CODE:
    F=sorted((a,best[a][0]) for a in best if best[a][1]==sec and best[a][0]>0); gaps=[]; end=v
    for a,sz in F+[(v+n,0)]:
        if a>end: gaps.append((end,a))
        end=max(end,a+sz)
    for g0,g1 in gaps:
        if DATA[0]<=g0<DATA[1]: continue
        while g0<g1 and W[g0]==0: g0+=4
        while g1>g0 and W[g1-4]==0: g1-=4
        if g0==g1: continue
        st=sorted({g0}|{x for x in starts if g0<x<g1}|{a for a in best if g0<a<g1 and a%4==0 and best[a][1]==sec})
        for i,a in enumerate(st):
            e=st[i+1] if i+1<len(st) else g1
            while e>a+4 and W[e-4]==0: e-=4
            nm=best[a][2] if a in best else 'fn_%08X'%a; added+=a not in best
            best[a]=(e-a,sec,nm)
seen=collections.Counter(); out=[]; end=0; fallback=trimmed=0
A=sorted(best)
for i,a in enumerate(A):
    s,sec,n=best[a]
    try: m=M.mangle(n)
    except Exception: m='%s_%08X'%('fn' if sec in('.text','.init') else 'lbl',a); fallback+=1
    if re.search(r'[^\w.$@]',m): m='sym_%08X'%a
    if a==0x80003100: continue  # dtk 1.9.1 crashes (huge allocation) analysing ProDG's __start; leave it unnamed
    seen[m]+=1
    if seen[m]>1: m+='_%08X'%a
    fn=sec in('.text','.init') and s>0
    if fn and i+1<len(A) and a+s>A[i+1] and best[A[i+1]][0]>0 and best[A[i+1]][1]==sec: s=A[i+1]-a; trimmed+=1
    t='function' if fn else 'object' if DATA[0]<=a<DATA[1] else 'label' if sec in('.text','.init') else 'object'
    out.append('%s = %s:0x%08X; // type:%s%s scope:global'%(m,sec,a,t,' size:0x%X'%s if s else ''))
open(cfg+'symbols.txt','w',newline='\n').write('\n'.join(out)+'\n')
SEC=['.init type:code align:32','.text type:code align:32','.ctors type:rodata align:32','.rodata type:rodata align:32','.data type:data align:32','.bss type:bss align:32','.sdata type:data align:32','.sbss type:bss align:32','.sdata2 type:rodata align:32']
sp='Sections:\n'+''.join('\t%s\n'%s for s in SEC)+'\n'
T=[l.split('\t') for l in open(cfg+'trial_functions.tsv',encoding='utf-8').read().splitlines()[1:]]
for a,s,k,st,n,_ in sorted(T): a=int(a,16); sp+='trial/f_%08x.cpp:\n\t.text       start:0x%08X end:0x%08X align:4\n\n'%(a,a,a+int(s))
open(cfg+'splits.txt','w',newline='\n').write(sp)
open(cfg+'config.yml','w',newline='\n').write('''object: sys/main.dol
hash: 24a6c60d79fba6950fa806e777f3a9c89b1667a1
name: main
symbols: config/GINE69/symbols.txt
splits: config/GINE69/splits.txt
mw_comment_version: 10
symbols_known: true
fill_gaps: false
quick_analysis: true
''')
print(added,'unnamed functions added;',len(out),'symbols, fallback names',fallback,'trimmed overlaps',trimmed)
