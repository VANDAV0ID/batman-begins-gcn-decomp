// @match SetAtGrow__t11EXDataArray2Z6EXRectZR6EXRectiR6EXRect
// 0x8031826C, 140 bytes: EXDataArray<EXRect, EXRect &>::SetAtGrow(int, EXRect &)
struct EXRect;
struct S_v3;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXRect, EXRect &> {
    void SetAtGrow(int, EXRect &);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXDataArray<EXRect, EXRect &>::SetAtGrow(int a1, EXRect &a2) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    if (a1 > (long)(m_0 + -1)) {
        GrowArray(a1 + 1);
    }
    v1 = m_C;
    v2 = a1 << 4;
    v3 = (S_v3 *)(v2 + v1);
    *(unsigned long *)(v2 + v1) = a2.m_0;
    v3->m_4 = a2.m_4;
    v3->m_8 = a2.m_8;
    v3->m_C = a2.m_C;
    if (a1 <= (long)(m_8 + -1)) {
        return;
    }
    m_8 = a1 + 1;
}
