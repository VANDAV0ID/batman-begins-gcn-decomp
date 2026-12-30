// @match SetSize__t11EXDataArray2Z15EXSwooshSysDataZR15EXSwooshSysDataii
// 0x803195FC, 152 bytes: EXDataArray<EXSwooshSysData, EXSwooshSysData &>::SetSize(int, int)
struct EXSwooshSysData;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXSwooshSysData, EXSwooshSysData &> {
    void SetSize(int, int);
    void GrowArray(int);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
long _EXRealloc(void *, unsigned int);
void EXDataArray<EXSwooshSysData, EXSwooshSysData &>::SetSize(int a1, int a2) {
    unsigned long v1;
    if (a2 != -1) {
        m_4 = a2;
    }
    if (a1 == 0) {
        v1 = m_C;
        if (v1) {
            EXFree((void *)v1);
        }
        m_C = a1;
    } else {
        if (a1 < (long)m_0) {
            goto L11;
        }
        if (a1 > (long)m_8) {
            GrowArray(a1);
            goto L11;
        }
        m_C = _EXRealloc((void *)m_C, a1 << 2);
    }
    m_0 = a1;
L11:;
    m_8 = a1;
}
