"""EXArray<T, A> is one class template (Eurocom's version of MFC's CArray), written once by hand here and instantiated for every element type.
Each function that compiles to exactly the original bytes gets its own source file, like all other matches. usage: exarray.py"""
import sys,os,re,struct,collections; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
HEAD='''void EXFree(void *);
void *_EXAlloc(unsigned int, unsigned long);
void *_EXRealloc(void *, unsigned int);
inline void *operator new(unsigned int, void *p) { return p; }
inline void operator delete(void *p) { EXFree(p); }
'''
BODY='''template <class T> void ConstructElements(T *p, int n) { while (n--) { new((void *)p) T; p++; } }
template <class T> void DestructElements(T *p, int n) { while (n--) { p->~T(); p++; } }
template <class T, class A> class EXArray {
public:
    int m_nMaxSize;
    int m_nGrowBy;
    int m_nSize;
    T *m_pData;
    EXArray(void);
    virtual ~EXArray(void);
    void SetSize(int nNewSize, int nGrowBy);
};
template <class T, class A> EXArray<T, A>::EXArray(void) {
    m_pData = 0;
    m_nSize = m_nMaxSize = m_nGrowBy = 0;
}
template <class T, class A> EXArray<T, A>::~EXArray(void) {
    if (m_pData) {
        if (m_nSize > 0) DestructElements(m_pData, m_nSize);
        EXFree(m_pData);
        m_pData = 0;
    }
}
template <class T, class A> void EXArray<T, A>::SetSize(int nNewSize, int nGrowBy) {
    if (nGrowBy != -1) m_nGrowBy = nGrowBy;
    if (nNewSize == 0) {
        if (m_pData) {
            DestructElements(m_pData, m_nSize);
            EXFree(m_pData);
            m_pData = 0;
        }
        m_nSize = m_nMaxSize = 0;
    } else if (m_pData == 0) {
        m_pData = (T *)_EXAlloc(nNewSize * sizeof(T), 0);
        ConstructElements(m_pData, nNewSize);
        m_nSize = m_nMaxSize = nNewSize;
    } else if (nNewSize <= m_nMaxSize) {
        if (nNewSize > m_nSize) ConstructElements(&m_pData[m_nSize], nNewSize - m_nSize);
        else if (m_nSize > nNewSize) DestructElements(&m_pData[nNewSize], m_nSize - nNewSize);
        m_nSize = nNewSize;
    } else {
        int nGrow = m_nGrowBy;
        if (nGrow == 0) {
            nGrow = m_nSize / 8;
            nGrow = (nGrow < 4) ? 4 : ((nGrow > 1024) ? 1024 : nGrow);
        }
        int nNewMax;
        if (nNewSize < m_nMaxSize + nGrow) nNewMax = m_nMaxSize + nGrow;
        else nNewMax = nNewSize;
        m_pData = (T *)_EXRealloc(m_pData, nNewMax * sizeof(T));
        ConstructElements(&m_pData[m_nSize], nNewSize - m_nSize);
        m_nSize = nNewSize;
        m_nMaxSize = nNewMax;
    }
}
'''
if __name__=='__main__':
    import memlimit; memlimit.apply(900)
    import match as M, decomp as D, bulk as B, mangle as G
    T=collections.OrderedDict(); W=M.R+'/build/show'
    for a,(m,d,s) in sorted(D.ADDR.items()):
        x=re.fullmatch(r'EXArray<(.*)>::(EXArray|~EXArray|SetSize)\((.*)\)',d or '')
        if x: T.setdefault(x[1],{})[x[2]]=(a,s,m)
        x=re.fullmatch(r'void (ConstructElements|DestructElements)<(.*)>\(.*\)',d or '')
        if x: T.setdefault(next((k for k in T if G.split_top(k)[0]==x[2]),None) or next(k for k in ['%s, %s'%(x[2],q) for q in(x[2],x[2]+' &')]),{})[x[1]]=(a,s,m)
    H={}  # merge the two spellings of one element type
    for k,f in T.items(): H.setdefault(G.split_top(k)[0],[None,{}]); e=H[G.split_top(k)[0]]; e[1].update(f); e[0]=k if 'SetSize' in f or e[0] is None else e[0]
    C=collections.Counter()
    for t,(k,f) in H.items():
        if 'SetSize' not in f: print('no SetSize for',t); continue
        size=None
        for o in range(0x50,0x90,4):  # the allocation size is the element count times the element size
            i=D.decode(0,struct.unpack('>I',M.rd(f['SetSize'][0]+o,4))[0])
            if i.op=='muli': size=i.x; break
            if i.op=='rlwinm' and i.x[2]==31-i.x[0]: size=1<<i.x[0]; break
        if size is None: print('no size for',t); continue
        b=t.rstrip(' *'); pre=''
        if b not in G.PRIM:
            q=G.quals(b); pre='struct %s { %s };\n'%(q[0],'char m[%d];'%size if len(q)==1 and '*' not in t else 'struct %s { char m[%d]; };'%(q[1],size) if len(q)==2 else '')
            if '*' in t and len(q)==1: pre='struct %s;\n'%q[0]
        src=HEAD+pre+BODY+'template class EXArray<%s>;\n'%k; p=W+'/ea'; open(p+'.cpp','w').write(src); ok,log=M.compile_fast(p+'.cpp',B.CC,B.F,p+'.o')
        if not ok: print('compile',t,size,log[-200:]); continue
        for n,(a,s,m) in sorted(f.items()):
            r=M.compare(p+'.o',m); hit=bool(r[1]) and not r[2]; C[n,hit]+=1
            if hit:
                q=B.path(a) if not n.endswith('Elements') else M.R+'/src/auto/global/%08X_%s.cpp'%(a,n); os.makedirs(os.path.dirname(q),exist_ok=True)
                open(q,'w',newline='\n').write('// @match %s\n// 0x%08X, %d bytes: %s\n'%(m,a,s,D.ADDR[a][1])+src)
            elif n in('SetSize','EXArray','~EXArray'): print(t,size,n,r[0],r[1],r[2][:3])
    for x in sorted(C.items()): print(x)
