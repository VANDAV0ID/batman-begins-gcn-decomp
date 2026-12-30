// @match Add__t11EXDataArray2Z20XStringSearchReplaceZ20XStringSearchReplace20XStringSearchReplacei
// 0x8030DAA0, 156 bytes: EXDataArray<XStringSearchReplace, XStringSearchReplace>::Add(XStringSearchReplace, int)
struct S_v11;
enum XStringSearchReplace { XStringSearchReplace_0 };
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XStringSearchReplace, XStringSearchReplace> {
    unsigned long Add(XStringSearchReplace, int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v11 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
unsigned long EXDataArray<XStringSearchReplace, XStringSearchReplace>::Add(XStringSearchReplace a1, int a2) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    long v8;
    unsigned long v9;
    unsigned long v10;
    S_v11 *v11;
    unsigned long v12;
    v2 = m_0;
    v1 = m_8;
    v3 = v1 + a2;
    if (v3 > (long)v2) {
        GrowArray(v3);
    }
    v4 = 0;
    while (v4 < a2) {
        v7 = *(unsigned long *)a1;
        v6 = m_C;
        v5 = m_8;
        v9 = *(unsigned long *)(a1 + 4);
        v10 = *(unsigned long *)(a1 + 8);
        v8 = (v5 + v4) * 12;
        v11 = (S_v11 *)(v8 + v6);
        *(unsigned long *)(v8 + v6) = v7;
        v4 = v4 + 1;
        v11->m_4 = v9;
        v11->m_8 = v10;
    }
    v12 = m_8;
    m_8 = v12 + a2;
    return v1;
}
