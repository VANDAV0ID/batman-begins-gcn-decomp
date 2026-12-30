"""Try unmatched functions whose last failure contains a text, smallest first; saves matches. usage: try.py TEXT [tries] [count] [seconds] [skip]"""
import sys,os,collections,time,traceback; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, bulkstat as BS
a=sys.argv[1:]+['']*5; B.W=D.M.R+'/build/show'; B.LIMIT=int(a[1] or 2); n=int(a[2] or 60); sec=float(a[3] or 50); skip=int(a[4] or 0)
L=sorted([j for j in BS.L.values() if j['s']!='match' and a[0] in j['s']+' '+j['d'] and not os.path.exists(B.path(j['a']))],key=lambda j:j['n'])[skip:]; C=collections.Counter(); t0=time.time(); left=[]; b=0
for j in L[:n]:
    if time.time()-t0>sec: break
    r=B.attempt(j['a']); C[r[0]]+=1; b+=j['n']*(r[0]=='match')
    if r[0]!='match': left.append('%08X %d %s %s %s'%(j['a'],j['n'],r[0],round(r[2],3),str(r[1])[-110:]))
    if r[0]=='bug':
        try: D.make(j['a'])
        except Exception as e: left[-1]+=' '+str([(x.name,x.lineno) for x in traceback.extract_tb(sys.exc_info()[2])][-3:])
print(len(L),'candidates,',dict(C),'matched bytes',b); print('\n'.join(left[:28]))
