// @match SetColourCount__14XETColourCyclel
// 0x8007D3B0, 108 bytes: XETColourCycle::SetColourCount(long)
struct XETColourCycle;
struct XETColourCycle {
    long SetColourCount(long);
    char pad_0[0x14];
    void *m_14;
    unsigned long m_18;
};
void *_EXAlloc(unsigned int, unsigned long);
long XETColourCycle::SetColourCount(long a1) {
    void *v1;
    long v2;
    v1 = _EXAlloc(a1 << 2, 0);
    v2 = a1;
    while (v2--) {
    }
    m_14 = v1;
    if (v1 == 0) {
        return 0;
    }
    m_18 = a1;
    return 1;
    return 0;
}
