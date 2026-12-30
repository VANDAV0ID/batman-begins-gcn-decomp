// @match ProcessHeights__12XItemHandler
// 0x80151074, 124 bytes: XItemHandler::ProcessHeights(void)
struct XItemHandler;
struct XItemHandler {
    void ProcessHeights(void);
    char pad_0[0x240];
    float m_240;
    float m_244;
    float m_248;
    char pad_24C[0x64];
    float m_2B0;
    char pad_2B4[0x4C];
    float m_300;
    char pad_304[0x4C];
    float m_350;
    char pad_354[0x4C];
    float m_3A0;
    char pad_3A4[0x1C];
    unsigned char m_3C0;
};
void XItemHandler::ProcessHeights(void) {
    unsigned char v3;
    if ((m_3C0 & 1)) {
        m_244 = m_2B0;
    } else {
        m_244 = -3.4028235e+38f;
    }
    if ((m_3C0 & 8)) {
        m_240 = m_3A0;
    } else {
        m_240 = 3.4028235e+38f;
    }
    v3 = m_3C0;
    if ((v3 & 2)) {
        m_248 = m_300;
        return;
    }
    if ((v3 & 4)) {
        m_248 = m_350;
        return;
    }
    m_248 = -3.4028235e+38f;
}
