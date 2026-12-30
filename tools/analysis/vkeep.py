import sys,os; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(700); import bulk as B, match as M, decomp as D
R={'M':[],'o':[]}
for a,n in B.functions():
    b=M.rd(a,n); W=[int.from_bytes(b[q:q+4],'big') for q in range(0,len(b)//4*4,4)]; T={}; hit=False; pend=None
    for k,w in enumerate(W):
        op=w>>26; rt=w>>21&31; ra=w>>16&31; im=(w&0xffff)-((w&0x8000)<<1)
        if op==32:
            if ra>=14 and ra in T: pend=(rt,ra)
            elif rt in T: T.pop(rt)
            if rt>=14 and ra not in(1,): T[rt]=T.get(rt,[]) if 0 else [k,0]
            continue
        if w&0xfc1fffff==0x7c0803a6 and pend and pend[0]==rt: T.get(pend[1],[]).append(k)
        if op in(14,15) and rt in T: T.pop(rt)
        if any(len(v)>=4 for v in T.values()): hit=True
        for v in T.values():
            if len(v)>=4 and any(x&0xfc000001==0x48000001 or x==0x4e800021 for x in W[v[2]:v[3]]): hit=True
    if hit: R['M' if os.path.exists(B.path(a)) else 'o'].append((n,'%X'%a))
for k,L in R.items(): L.sort(); print(k,len(L),sum(x[0] for x in L),L[:24])
