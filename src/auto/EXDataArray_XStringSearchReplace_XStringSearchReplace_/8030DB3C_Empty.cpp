// @match Empty__t11EXDataArray2Z20XStringSearchReplaceZ20XStringSearchReplaceSc
// 0x8030DB3C, 84 bytes: EXDataArray<XStringSearchReplace, XStringSearchReplace>::Empty(signed char)
enum XStringSearchReplace { XStringSearchReplace_0 };
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XStringSearchReplace, XStringSearchReplace> {
    void Empty(signed char);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
void EXDataArray<XStringSearchReplace, XStringSearchReplace>::Empty(signed char a1) {
    unsigned long v1;
    if (a1) {
        v1 = m_C;
        if (v1) {
            EXFree((void *)v1);
        }
        m_C = 0;
        m_0 = 0;
    }
    m_8 = 0;
}
