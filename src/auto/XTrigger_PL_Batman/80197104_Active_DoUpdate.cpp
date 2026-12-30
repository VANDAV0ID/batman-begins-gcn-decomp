// @match Active_DoUpdate__18XTrigger_PL_Batman
// 0x80197104, 132 bytes: XTrigger_PL_Batman::Active_DoUpdate(void)
struct XTrigger_PL_Batman;
struct XTrigger_PL_Batman {
    long Active_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x14];
    unsigned long m_80;
};
long XTrigger_PL_Batman::Active_DoUpdate(void) {
    long v1;
    unsigned long v2;
    long v3;
    long v4;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 3;
    }
    v2 = m_80;
    v3 = 1;
    if ((v2 & 0x80000000) == 0) {
        v3 = 0;
    }
    if (v3) {
        m_80 = (v2 & 0x7FFFFFFF) | 0x40000000;
    } else {
        v4 = 1;
        if ((v2 & 0x40000000) == 0) {
            v4 = 0;
        }
        if (v4) {
            m_80 = v2 & 0xBFFFFFFF;
            m_68 |= 4;
        }
    }
    return 3;
}
