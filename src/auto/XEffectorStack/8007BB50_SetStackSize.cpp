// @match SetStackSize__14XEffectorStackl
// 0x8007BB50, 140 bytes: XEffectorStack::SetStackSize(long)
struct XEffectorStack;
struct XEffectorStack {
    long SetStackSize(long);
    void DestroyStack(void);
    unsigned long *m_0;
    unsigned long m_4;
    unsigned long m_8;
};
long _EXAlloc(unsigned int, unsigned long);
long XEffectorStack::SetStackSize(long a1) {
    long v1;
    long v4;
    DestroyStack();
    if (a1 <= 0) {
        return 1;
    }
    v1 = _EXAlloc(a1 << 2, 0);
    m_0 = (unsigned long *)v1;
    if (v1 == 0) {
        return 0;
    }
    m_4 = a1;
    m_8 = 0;
    v4 = 0;
    while (v4 < a1) {
        ((unsigned long *)m_0)[v4] = 0;
        v4 = v4 + 1;
    }
    return 1;
}
