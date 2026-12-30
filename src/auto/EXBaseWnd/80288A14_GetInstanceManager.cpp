// @match GetInstanceManager__9EXBaseWnd
// 0x80288A14, 72 bytes: EXBaseWnd::GetInstanceManager(void)
struct EXBaseWnd;
struct EXInstanceManager;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXBaseWnd {
    unsigned long GetInstanceManager(void);
    char pad_0[0xDC];
    EXInstanceManager *m_DC;
};
struct EXInstanceManager {
    EXInstanceManager(void);
    long m_0[13];
};
unsigned long EXBaseWnd::GetInstanceManager(void) {
    unsigned long ret;
    unsigned long v1;
    EXInstanceManager *v2;
    v1 = (long)m_DC;
    if (v1) {
        ret = v1;
    } else {
        v2 = new EXInstanceManager;
        m_DC = v2;
        ret = (long)v2;
    }
    return ret;
}
