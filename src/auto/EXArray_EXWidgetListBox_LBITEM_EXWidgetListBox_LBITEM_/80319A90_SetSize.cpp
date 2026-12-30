// @match SetSize__t7EXArray2ZQ215EXWidgetListBox6LBITEMZRQ215EXWidgetListBox6LBITEMii
// 0x80319A90, 356 bytes: EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>::SetSize(int, int)
void EXFree(void *);
void *_EXAlloc(unsigned int, unsigned long);
void *_EXRealloc(void *, unsigned int);
inline void *operator new(unsigned int, void *p) { return p; }
inline void operator delete(void *p) { EXFree(p); }
struct EXWidgetListBox { struct LBITEM { char m[24]; }; };
template <class T> void ConstructElements(T *p, int n) { while (n--) { new((void *)p) T; p++; } }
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
template class EXArray<EXWidgetListBox::LBITEM, EXWidgetListBox::LBITEM &>;
