// @match DeleteDbgMem__9EXBaseWnd
// 0x80289664, 80 bytes: EXBaseWnd::DeleteDbgMem(void)
struct EXBaseWnd;
struct EXBaseWnd {
    void DeleteDbgMem(void);
    char pad_0[0x90];
    unsigned long m_90;
    short m_94;
    short m_96;
    short m_98;
};
void EXFree(void *);
void EXBaseWnd::DeleteDbgMem(void) {
    unsigned long v1;
    v1 = m_90;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    m_90 = 0;
    m_94 = -256;
    m_96 = 0;
    m_98 = 0;
}
