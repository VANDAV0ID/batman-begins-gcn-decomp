// @match SetVelocityCount__11XETFountainl
// 0x8007EFF8, 124 bytes: XETFountain::SetVelocityCount(long)
struct XETFountain;
struct XETFountain {
    long SetVelocityCount(long);
    void DestroyVelocities(void);
    char pad_0[0x18];
    void *m_18;
    unsigned long m_1C;
};
void *_EXAlloc(unsigned int, unsigned long);
long XETFountain::SetVelocityCount(long a1) {
    void *v1;
    long v2;
    DestroyVelocities();
    if (a1 <= 0) {
        return 1;
    }
    v1 = _EXAlloc(a1 * 12, 0);
    v2 = a1;
    while (v2--) {
    }
    m_18 = v1;
    if (v1 == 0) {
        return 0;
    }
    m_1C = a1;
    return 1;
    return 0;
}
