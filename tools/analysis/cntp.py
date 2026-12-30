import sys,os; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(700); import bulk as B, match as M
C={k:{'M':[],'o':[]} for k in('rgba','moved','inv','player')}
for a,n in B.functions():
    b=M.rd(a,n); W=[int.from_bytes(b[q:q+4],'big') for q in range(0,len(b)//4*4,4)]; w='M' if os.path.exists(B.path(a)) else 'o'; H=set()
    base={}; by={}; fall=set(); tgt={}
    for k,x in enumerate(W):
        op=x>>26; rt=x>>21&31; ra=x>>16&31; im=(x&0xffff)-((x&0x8000)<<1)
        if op==14 and ra==1: base[rt]=im
        elif op==38:
            o=im if ra==1 else base[ra]+im if ra in base else None
            if o is not None: by[o]=k
        elif op==32 and ra==1 and im%4==0 and all(im+q in by for q in range(4)): H.add('rgba')
        elif op==24 and rt!=ra and W[k-1]>>26==15 or op==24: pass
        if op==15 and (x&0xffff) in(0xAAAB,0xCCCD,0xB6DB,0xC4EC,0xAAAA,0xCCCC,0x38E3,0xBA2E,0xEEEE,0xF0F0,0x2492,0x4924,0x8E38,0x3333,0xA0A0,0xBCA1) and any(y>>26==31 and (y>>1&0x3ff)==235 for y in W[k:k+16]): H.add('inv')
        if op==16 and not x&3: tgt.setdefault(k+(((x&0xfffc)-((x&0x8000)<<1))>>2),[]).append(k)
        if op==18 and not x&3: tgt.setdefault(k+(((x&0x3fffffc)-((x&0x2000000)<<1))>>2),[]).append(k)
        if op==34 and im==1055: H.add('player')
    for t,L in tgt.items():
        if t>0 and min(L)>t and (W[t-1]==0x4e800020 or W[t-1]>>26==18 and not W[t-1]&1):   # not reached from above, all jumps come from below
            e=t
            while e<len(W) and not(W[e]==0x4e800020 or W[e]>>26==18 and not W[e]&1) and e-t<60: e+=1
            if e<min(L) and not any(t<q<=e for q in tgt) and (W[e]==0x4e800020 or e+(((W[e]&0x3fffffc)-((W[e]&0x2000000)<<1))>>2)>max(L)): H.add('moved')
    for k in H: C[k][w].append((n,'%X'%a))
for k,v in C.items():
    for w in 'Mo': v[w].sort(); print(k,{'M':'matched','o':'open'}[w],len(v[w]),sum(z for z,_ in v[w]),' '.join('%s:%d'%(a,z) for z,a in v[w][:12]))
