import sys,json; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import memlimit; memlimit.apply(700); import decomp as D
H=[]
for a in D.ADDR:
    try: g=D.Sig(a)
    except Exception: continue
    if getattr(g,'hidden',False): H.append((a,g))
R={}
def scan(a,g):
    try: s=D.Dec(a); I=s.I
    except Exception as e:
        try: I=D.decode(a)
        except Exception: return None
    w={'r3'}; put={}; via=None
    for i in I:
        if i.op=='mr' and i.u[0] in w: w.add(i.d[0]); continue
        if i.op=='store' and 'r%d'%(i.A or 0) in w: put[i.im]=(i.x[0],i.x[5] if len(i.x)>5 else '')
        if i.op=='bl' and 'r3' in w:
            try: h=D.Sig(i.x)
            except Exception: h=None
            if h is not None and (h.hidden or h.ctor): via=(h.name,h.cls)
        for d in i.d:
            if d in w and not(i.op=='load' and d!='r3'): w.discard(d)
        if i.op=='bl': w-={'r%d'%k for k in range(3,13)}
    return put,via
for a,g in sorted(H):
    r=scan(a,g); known=D.hrt(g)
    print('%08X'%a,(g.cls or '')+'::'+g.name,known,None if r is None else (sorted((k,v[0]) for k,v in r[0].items()),r[1]))
