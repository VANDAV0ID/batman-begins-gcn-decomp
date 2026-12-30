// @match WipeOut__11XPIPGameWnd
// 0x80089F30, 84 bytes: XPIPGameWnd::WipeOut(void)
struct XPIPGameWnd;
struct XPIPGameWnd {
    void WipeOut(void);
    char pad_0[0x2D0];
    unsigned long m_2D0;
    unsigned char m_2D4;
    char pad_2D5[0x53];
    unsigned long m_328;
    char pad_32C[0x4];
    signed char m_330;
    char pad_331[0x3];
    float m_334;
    float m_338;
};
void XPIPGameWnd::WipeOut(void) {
    signed char v1;
    v1 = m_330;
    if (v1) {
        return;
    }
    if (m_2D4 == 0) {
        return;
    }
    m_2D0 = v1;
    m_330 = 1;
    if (m_328 == 0) {
        m_334 = 0.0f;
        return;
    }
    m_334 = -m_338;
}
