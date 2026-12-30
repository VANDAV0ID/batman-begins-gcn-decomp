// @match Add__t11EXDataArray2Z15EXPVarClothEdgeZR15EXPVarClothEdgeR15EXPVarClothEdgei
// 0x80318DEC, 224 bytes: EXDataArray<EXPVarClothEdge, EXPVarClothEdge &>::Add(EXPVarClothEdge &, int)
void EXFree(void *);
void *_EXAlloc(unsigned int, unsigned long);
void *_EXRealloc(void *, unsigned int);
extern "C" void *memmove(void *, const void *, unsigned int);
inline void operator delete(void *p) { EXFree(p); }
struct EXPVarClothEdge { long m[8]; };
template <class T, class A> class EXDataArray {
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
        memmove(&m_pData[i + n], &m_pData[i], (m_nSize - i) * sizeof(T));
        for (int k = 0; k < n; k++) m_pData[i + k] = x;
        m_nSize += n;
    }
}
template <class T, class A> void EXDataArray<T, A>::SetAtGrow(int i, A x) {
    if (i > m_nMax - 1) GrowArray(i + 1);
    m_pData[i] = x;
    if (i > m_nSize - 1) m_nSize = i + 1;
}
template class EXDataArray<EXPVarClothEdge, EXPVarClothEdge &>;
