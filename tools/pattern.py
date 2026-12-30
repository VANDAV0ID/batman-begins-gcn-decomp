"""Try again the unmatched functions whose new source contains a text, saving matches. usage: pattern.py "TEXT|TEXT" [seconds] [tries] [max size] [first index]"""
import sys,os,time,re,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import memlimit; memlimit.apply(900)
import decomp as D, bulk as B, bulkstat as BS
rx=re.compile(sys.argv[1]); T=float(sys.argv[2]) if len(sys.argv)>2 else 60; tries=int(sys.argv[3]) if len(sys.argv)>3 else 5; mx=int(sys.argv[4]) if len(sys.argv)>4 else 1500; k0=int(sys.argv[5]) if len(sys.argv)>5 else 0
B.LIMIT=tries
L=[(a,n) for a,n in B.functions() if n<=mx and not os.path.exists(B.path(a))][k0:]; t0=time.time(); C=collections.Counter(); hit=0
for k,(a,n) in enumerate(L):
    if time.time()-t0>T: break
    try: c=D.make(a)[1]
    except Exception: continue
    if not rx.search(c): continue
    hit+=1; r=B.attempt(a,tries) if B.attempt.__code__.co_argcount>1 else B.attempt(a); C[r[0]]+=1
    if r[0]!='match' and (r[2] or 0)>=.9: print('%X %d %s %.3f %s'%(a,n,r[0],r[2] or 0,str(r[1])[:70]))
print('with the text',hit,dict(C),'next index',k0+k,'of',k0+len(L),'%.0f s'%(time.time()-t0))
