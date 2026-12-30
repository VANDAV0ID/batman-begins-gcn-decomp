// @match RemoveAt__t7EXArray2ZP26XItemPhysics_AttachedClothZP26XItemPhysics_AttachedClothii
// 0x8030E734, 120 bytes: EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>::RemoveAt(int, int)
void EXFree(void *);
void *_EXAlloc(unsigned int, unsigned long);
void *_EXRealloc(void *, unsigned int);
extern "C" void *memmove(void *, const void *, unsigned int);
inline void operator delete(void *p) { EXFree(p); }
inline void MemMove(void *d, const void *s, unsigned int n) { memmove(d, s, n); }
struct XItemPhysics_AttachedCloth;
template <class T> void ConstructElements(T *p, int n);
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
template class EXArray<XItemPhysics_AttachedCloth *, XItemPhysics_AttachedCloth *>;
