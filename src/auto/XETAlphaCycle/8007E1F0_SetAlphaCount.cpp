// @match SetAlphaCount__13XETAlphaCyclel
// 0x8007E1F0, 124 bytes: XETAlphaCycle::SetAlphaCount(long)
struct XETAlphaCycle;
struct XETAlphaCycle {
    long SetAlphaCount(long);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
void EXFree(void *);
long _EXAlloc(unsigned int, unsigned long);
long XETAlphaCycle::SetAlphaCount(long a1) {
    unsigned long v1;
    long v2;
    v1 = m_14;
    if (v1) {
        EXFree((void *)v1);
    }
    m_14 = 0;
    m_18 = 0;
    if (a1 <= 0) {
        return 1;
    }
    v2 = _EXAlloc(a1, 0);
    m_14 = v2;
    if (v2 == 0) {
        return 0;
    }
    m_18 = a1;
    return 1;
}
