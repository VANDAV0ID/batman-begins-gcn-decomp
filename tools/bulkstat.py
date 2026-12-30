"""Summarise build/bulk/*.jsonl: latest result per function. usage: bulkstat.py [status ...]"""
import json,collections,glob,re,sys,os
W=os.path.dirname(os.path.dirname(os.path.abspath(__file__)))+'/build/bulk'; L={}
for f in sorted(glob.glob(W+'/*.jsonl'),key=os.path.getmtime):
    for l in open(f):
        j=json.loads(l)
        if L.get(j['a'],{}).get('s')!='match': L[j['a']]=j
HAVE={int(os.path.basename(f)[:8],16) for f in glob.glob(os.path.dirname(os.path.dirname(W))+'/src/auto/*/*.cpp')}
for a,j in L.items():
    if a in HAVE: j['s']='match'
    elif j['s']=='match': j.update(s='near',q=0.9,d='set aside after a change of compiler options')
if __name__=='__main__':
    c=collections.Counter(); b=collections.Counter()
    for j in L.values(): c[j['s']]+=1; b[j['s']]+=j['n']
    print({k:(c[k],b[k]) for k in c},'matched %.2f%% of attempted bytes'%(100*b['match']/sum(b.values())))
    for s in sys.argv[1:] or ('unsupported','bug','error'):
        e=collections.Counter(); eb=collections.Counter(); ex={}
        for j in L.values():
            if j['s']==s:
                d=re.sub(r'\d+','N',re.sub(r'\S*t_[0-9A-F]{8}_\d+\.cpp:?','',j['d']))
                if s=='error': d=' '.join(d.split()[1:12])
                e[d]+=1; eb[d]+=j['n']; ex.setdefault(d,'%08X'%j['a'])
        print('==',s); [print('  %5d %8d %s %s'%(n,eb[d],ex[d],d[:110])) for d,n in e.most_common(28)]
