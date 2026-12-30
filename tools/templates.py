"""The remaining container templates (EXArray, EXDataArray, EXAllocator), written once by hand and tried with each element type.
Every function that compiles to exactly the original bytes gets its own source file. usage: templates.py"""
import sys,os,re,struct,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
HEAD='''void EXFree(void *);
void *_EXAlloc(unsigned int, unsigned long);
void *_EXRealloc(void *, unsigned int);
extern "C" void *memmove(void *, const void *, unsigned int);
inline void operator delete(void *p) { EXFree(p); }
inline void MemMove(void *d, const void *s, unsigned int n) { memmove(d, s, n); }
'''
DATA='''template <class T, class A> class EXDataArray {
public:
    int m_nMax;
    int m_nGrowBy;
    int m_nSize;
    T *m_pData;
    void GrowArray(int n);
    T *AddSpace(int n);
    void RemoveAt(int i, int n);
    int Add(A x, int n);
    int AddUnique(A x);
    int Find(A x) const;
    void InsertAt(int i, A x, int n);
    void SetAtGrow(int i, A x);
};
template <class T, class A> int EXDataArray<T, A>::Add(A x, int n) {
    int nOld = m_nSize;
    if (nOld + n > m_nMax) GrowArray(nOld + n);
    for (int k = 0; k < n; k++) m_pData[m_nSize + k] = x;
    m_nSize += n;
    return nOld;
}
template <class T, class A> void EXDataArray<T, A>::InsertAt(int i, A x, int n) {
    if (i > m_nSize - 1) {
        if (m_nSize + n > m_nMax) GrowArray(m_nSize + n);
        for (int k = 0; k < n; k++) m_pData[i + k] = x;
        m_nSize = i + n;
    } else {
        if (m_nSize + n > m_nMax) GrowArray(m_nSize + n);
        MemMove(&m_pData[i + n], &m_pData[i], (m_nSize - i) * sizeof(T));
        for (int k = 0; k < n; k++) m_pData[i + k] = x;
        m_nSize += n;
    }
}
template <class T, class A> void EXDataArray<T, A>::SetAtGrow(int i, A x) {
    if (i > m_nMax - 1) GrowArray(i + 1);
    m_pData[i] = x;
    if (i > m_nSize - 1) m_nSize = i + 1;
}
'''
FIND='''template <class T, class A> int EXDataArray<T, A>::Find(A x) const {
    for (int i = 0; i < m_nSize; i++)
        if (m_pData[i] == x) return i;
    return -1;
}
template <class T, class A> int EXDataArray<T, A>::AddUnique(A x) {
    for (int i = 0; i < m_nSize; i++)
        if (m_pData[i] == x) return i;
    return Add(x, 1) - 1;
}
'''
ARRAY='''template <class T> void ConstructElements(T *p, int n);
template <class T> void DestructElements(T *p, int n);
template <class T, class A> class EXArray {
public:
    int m_nMaxSize;
    int m_nGrowBy;
    int m_nSize;
    T *m_pData;
    virtual ~EXArray(void);
    void SetSize(int nNewSize, int nGrowBy);
    void Empty(signed char bFree);
    void SetAtGrow(int i, A x);
    void RemoveAt(int i, int n);
    void InsertAt(int i, A x, int n);
};
template <class T, class A> void EXArray<T, A>::Empty(signed char bFree) {
    DestructElements(m_pData, m_nSize);
    if (bFree) {
        if (m_pData) EXFree(m_pData);
        m_pData = 0;
        m_nMaxSize = 0;
    }
    m_nSize = 0;
}
template <class T, class A> void EXArray<T, A>::SetAtGrow(int i, A x) {
    if (i >= m_nSize) SetSize(i + 1, -1);
    m_pData[i] = x;
}
template <class T, class A> void EXArray<T, A>::RemoveAt(int i, int n) {
    int nMove = m_nSize - (i + n);
    DestructElements(&m_pData[i], n);
    if (nMove) MemMove(&m_pData[i], &m_pData[i + n], nMove * sizeof(T));
    m_nSize -= n;
}
template <class T, class A> void EXArray<T, A>::InsertAt(int i, A x, int n) {
    if (i >= m_nSize) {
        SetSize(i + n, -1);
    } else {
        int nOld = m_nSize;
        SetSize(m_nSize + n, -1);
        DestructElements(&m_pData[nOld], n);
        MemMove(&m_pData[i + n], &m_pData[i], (nOld - i) * sizeof(T));
        ConstructElements(&m_pData[i], n);
    }
    while (n--) m_pData[i++] = x;
}
'''
ALLOC='''struct EXAllocatorBlock {
    int m_nFree;
    void *m_pData;
};
template <class T> class EXAllocator : public EXDataArray<EXAllocatorBlock, EXAllocatorBlock &> {
public:
    int m_nBlock;
    T *Get(void);
    void Remove(T *p);
};
template <class T> T *EXAllocator<T>::Get(void) {
    for (int i = m_nSize - 1; i >= 0; i--) {
        EXAllocatorBlock *b = &m_pData[i];
        if (b->m_nFree) {
            unsigned short *list = (unsigned short *)((T *)b->m_pData + m_nBlock);
            b->m_nFree--;
            return (T *)b->m_pData + list[b->m_nFree];
        }
    }
    EXAllocatorBlock *b = AddSpace(1);
    b->m_pData = _EXAlloc(m_nBlock * (sizeof(T) + 2), 0);
    unsigned short *list = (unsigned short *)((T *)b->m_pData + m_nBlock);
    for (int i = 0; i < m_nBlock - 1; i++) list[i] = i;
    b->m_nFree = m_nBlock - 1;
    return (T *)b->m_pData + (m_nBlock - 1);
}
template <class T> void EXAllocator<T>::Remove(T *p) {
    int nBlock = -1;
    int nItem = 0;
    for (int i = 0; i < m_nSize; i++) {
        T *d = (T *)m_pData[i].m_pData;
        if (p >= d && p < d + m_nBlock) {
            nBlock = i;
            nItem = p - d;
            break;
        }
    }
    if (nBlock < 0) for (;;) {}
    EXAllocatorBlock *b = &m_pData[nBlock];
    unsigned short *list = (unsigned short *)((T *)b->m_pData + m_nBlock);
    list[b->m_nFree] = nItem;
    b->m_nFree++;
    if (b->m_nFree == m_nBlock) {
        EXFree(b->m_pData);
        RemoveAt(nBlock, 1);
    }
}
'''
def sizes(D,M,a,s):
    """every multiplication by a constant in the function, biggest first: one of them is the element size"""
    r=set(); last=None
    for o in range(0,s,4):
        try: i=D.decode(0,struct.unpack('>I',M.rd(a+o,4))[0])
        except D.Unsup: continue
        if i.op=='muli' and i.x>0: r.add(i.x)
        if i.op=='rlwinm' and i.x[1]==0 and i.x[2]==31-i.x[0]: r.add(1<<i.x[0])
    return sorted(r,reverse=True) or [4]
VEC='''struct EXVector {
    float x, y, z, w;
    EXVector(void) {}
    EXVector &operator=(const EXVector &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
} __attribute__((aligned(8)));
'''
def fields(D,M,a,s,size,vec):
    """the element's members, read from the stores that copy one element (vec: groups of four floats are vectors)"""
    I=[]
    for o in range(0,s,4):
        try: I.append(D.decode(o,struct.unpack('>I',M.rd(a+o,4))[0]))
        except D.Unsup: pass
    best=[]
    for n,i in enumerate(I):  # base + index makes the element address; stores through it or through copies of it
        if i.op!='bin' or i.x!='+': continue
        reg={i.d[0]:0}; f={}
        for j in I[max(0,n-3):n]:
            if j.op=='storex' and set(j.u[1:])==set(i.u): f[0]=j.x
        for j in I[n+1:n+90]:
            if j.op in('bc','bl','b','blr'): break
            if j.op=='storex' and set(j.u[1:])==set(i.u): f[0]=j.x
            elif j.op=='addi' and 'r%d'%j.A in reg and j.d[0]!='r1': reg[j.d[0]]=reg['r%d'%j.A]+j.x
            elif j.op=='store' and 'r%d'%j.A in reg: f[reg['r%d'%j.A]+j.im]=j.x[:2]
            elif j.d and j.d[0] in reg: reg.pop(j.d[0])
        if len(f)>len(best): best=f
    if len(best)<2 or max(best)>=size: return None
    r=[]; pos=0; o=0; k=sorted(best)
    while k:
        o=k.pop(0); t,n=best[o]
        if o>pos: r.append('char p%X[%d];'%(pos,o-pos))
        if vec and t=='float' and k[:3]==[o+4,o+8,o+12] and all(best[x][0]=='float' for x in k[:3]) and o%8==0: r.append('EXVector m_%X;'%o); k=k[3:]; pos=o+16; continue
        r.append('%s m_%X;'%(t,o)); pos=o+n
    if size>pos and not(vec and size-pos<8): r.append('char p%X[%d];'%(pos,size-pos))
    return ' '.join(r)
if __name__=='__main__':
    import memlimit; memlimit.apply(900)
    import match as M, decomp as D, bulk as B, mangle as G
    W=M.R+'/build/show'; C=collections.Counter(); left=[]
    only=sys.argv[1:]
    for a,(m,d,s) in sorted(D.ADDR.items()):
        x=re.fullmatch(r'(EXArray|EXDataArray|EXAllocator)<(.*)>::(\w+)\((.*)\)( const)?',d or '')
        if not x or os.path.exists(B.path(a)): continue
        if only and x[3] not in only: continue
        kind,ts,meth=x[1],G.split_top(x[2]),x[3]; t=ts[0]; b=t.rstrip(' *'); best=None; op=[M.SYM[k][0] for k in M.SYM if k.startswith('__as__') and k=='__as__%sR%s'%(G.cls(b),G.cls(b))] if b not in G.PRIM else []
        for size in sizes(D,M,a,s):
            for v in range(7):
                if b in G.PRIM or '*' in t:
                    if v: continue
                    pre='' if b in G.PRIM else 'struct %s;\n'%b if '::' not in b else 'struct %s { struct %s; };\n'%tuple(G.quals(b))
                else:
                    body=['long m[%d];'%(size//4),'short m[%d];'%(size//2),'char m[%d];'%size,'long m[%d]; %s &operator=(%s &);'%(size//4,G.quals(b)[-1],G.quals(b)[-1]),'float m[%d];'%(size//4),fields(D,M,a,s,size,0),fields(D,M,a,s,size,1)][v]
                    if not body: continue
                    if size%4 and v in(0,3,4) or size%2 and v==1: continue
                    q=G.quals(b); pre='struct %s { %s };\n'%(b,body) if len(q)==1 else 'struct %s { struct %s { %s }; };\n'%(q[0],q[1],body)
                DA=DATA if meth!='AddUnique' else re.sub(r'template <class T, class A> int EXDataArray<T, A>::Add\(.*?\n}\n','',DATA,flags=re.S)
                src=HEAD+(VEC if 'EXVector' in pre else '')+pre+(ARRAY if kind=='EXArray' else DA+(FIND if meth in('Find','AddUnique') else '')+(ALLOC if kind=='EXAllocator' else ''))
                src+='template %s;\n'%('class %s<%s>'%(kind,x[2]) if kind!='EXDataArray' or meth in('Find','AddUnique') else 'class EXDataArray<%s>'%x[2]) if meth!='AddUnique' else 'template int EXDataArray<%s>::AddUnique(%s);\n'%(x[2],ts[1])
                p=W+'/tp'; open(p+'.cpp','w').write(src); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
                if not ok: best=best or (0,0,[log[-160:]]); continue
                r=M.compare(p+'.o',m)
                if r[1] and not r[2]:
                    q=B.path(a); os.makedirs(os.path.dirname(q),exist_ok=True); open(q,'w',newline='\n').write('// @match %s\n// 0x%08X, %d bytes: %s\n'%(m,a,s,d)+src); C[kind,meth,'match']+=1; best=None; break
                if best is None or r[0]>best[0]: best=r+(size,v)
            else: continue
            break
        if best: C[kind,meth,'open']+=1; left.append(('%08X'%a,d[:70],best[0],best[1],best[2][:4]))
    for k,n in sorted(C.items()): print(k,n)
    for l in left: print(*l)
