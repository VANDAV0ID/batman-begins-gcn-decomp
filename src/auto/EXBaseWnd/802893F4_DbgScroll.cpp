// @match DbgScroll__9EXBaseWnd
// 0x802893F4, 148 bytes: EXBaseWnd::DbgScroll(void)
struct EXBaseWnd;
struct EXBaseWnd {
    void DbgScroll(void);
    void CreateDbgMem(void);
    char pad_0[0x90];
    unsigned long m_90;
    char pad_94[0x2];
    unsigned short m_96;
    unsigned short m_98;
    char pad_9A[0x6];
    unsigned long m_A0;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" void *memset(void *, int, unsigned int);
void EXBaseWnd::DbgScroll(void) {
    unsigned long v1;
    unsigned short v2;
    long v3;
    long v4;
    long v5;
    long v6;
    unsigned short v7;
    long v8;
    long v9;
    long v10;
    long v11;
    v1 = m_90;
    if (v1) {
        v2 = m_96;
        v3 = v2 * (m_98 + -1);
        v4 = v2 + v2;
        v5 = v4 + v1;
        v6 = v3 << 1;
        memcpy((void *)v1, (const void *)v5, v6);
        v7 = m_96;
        v8 = v7 * (m_98 + -1);
        v9 = v7 << 1;
        v10 = v8 + v8;
        v11 = v10 + m_90;
        memset((void *)v11, 0, v9);
        m_A0 += -1;
        return;
    }
    CreateDbgMem();
}
