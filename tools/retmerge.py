"""merge build/ret_*.json into build/rettypes.json: address -> long / float / void"""
import json,glob,collections,sys,os; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import match as M
own={}; used={}; tail={}
for f in glob.glob(M.R+'/build/ret_?.json'):
    d=json.load(open(f)); own.update(d['own']); tail.update(d['tail'])
    for a,u in d['used'].items():
        for t,c in u.items(): used.setdefault(a,collections.Counter())[t]+=c
R={}
for a,t in own.items(): R[a]=t if t=='void' or t=='float' else 'long'
for a,u in used.items(): R[a]=u.most_common(1)[0][0]
W={a:R[a] for a in used}; ch=True
while ch:   # a caller uses the result of f, and f ends by calling g: g returns it
    ch=False
    for a,l in tail.items():
        if a in W and own.get(a)=='void':
            for g in l:
                if str(g) not in W: W[str(g)]=W[a]; R[str(g)]=W[a]; ch=True
json.dump(dict(ret=R,used={a:R[a] for a in W}),open(M.R+'/build/rettypes.json','w')); print(len(R),collections.Counter(R.values()),'own says void but callers use it',sum(1 for a in W if own.get(a)=='void'))
