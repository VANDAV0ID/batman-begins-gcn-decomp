// @match AllocateTexture__11XPIPGameWnd
// 0x80089EAC, 132 bytes: XPIPGameWnd::AllocateTexture(void)
struct EXBaseDisplay;
struct XPIPGameWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    long NewRuntimeTexture(unsigned short, unsigned short, unsigned char, unsigned long);
};
struct XPIPGameWnd {
    long AllocateTexture(void);
    char pad_0[0x2D0];
    unsigned long m_2D0;
    char pad_2D4[0x14];
    unsigned long m_2E8;
};
long XPIPGameWnd::AllocateTexture(void) {
    long v1;
    unsigned long v2;
    if (m_2E8 == 0) {
        v1 = EXBaseDisplay::m_pDisplay->NewRuntimeTexture(256, 256, 32, 0);
        m_2E8 = v1;
        if (v1 == 0) {
            v2 = m_2D0 + 1;
            m_2D0 = v2;
            if ((long)v2 > 4) {
                m_2D0 = v1;
            }
            return 0;
        }
    }
    m_2D0 = 0;
    return 1;
}
