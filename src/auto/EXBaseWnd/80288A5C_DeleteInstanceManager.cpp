// @match DeleteInstanceManager__9EXBaseWnd
// 0x80288A5C, 68 bytes: EXBaseWnd::DeleteInstanceManager(void)
struct EXBaseWnd;
struct EXInstanceManager;
struct EXBaseWnd {
    void DeleteInstanceManager(void);
    char pad_0[0xDC];
    unsigned long m_DC;
};
struct EXInstanceManager {
    ~EXInstanceManager(void);
};
void EXBaseWnd::DeleteInstanceManager(void) {
    unsigned long v1;
    v1 = m_DC;
    if (v1 == 0) {
        return;
    }
    delete (EXInstanceManager *)v1;
    m_DC = 0;
}
