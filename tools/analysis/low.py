# small near functions with a low score: low.py LO HI MAXSCORE SEED -> addresses
import sys,os,random; sys.path.insert(0,__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))); import bulk as B, bulkstat as BS
S=dict(B.functions()); lo,hi=int(sys.argv[1]),int(sys.argv[2]); q=float(sys.argv[3]); L=[j['a'] for j in BS.L.values() if j['s']=='near' and j['q']<q and lo<=S[j['a']]<=hi and not os.path.exists(B.path(j['a']))]
random.Random(int(sys.argv[4])).shuffle(L); print(' '.join('%X'%a for a in L[:int(sys.argv[5])]))
