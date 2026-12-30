// @match SetListLength__17XEffectEntityListl
// 0x8007AFCC, 108 bytes: XEffectEntityList::SetListLength(long)
struct XEffectEntityList;
struct XEffectEntityList {
    long SetListLength(long);
    void DestroyList(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long _EXAlloc(unsigned int, unsigned long);
long XEffectEntityList::SetListLength(long a1) {
    long v1;
    DestroyList();
    if (a1 <= 0) {
        return 1;
    }
    v1 = _EXAlloc(a1 << 2, 0);
    m_0 = v1;
    if (v1 == 0) {
        return 0;
    }
    m_4 = a1;
    m_8 = 0;
    return 1;
}
