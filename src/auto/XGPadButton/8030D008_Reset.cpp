// @match Reset__11XGPadButton
// 0x8030D008, 44 bytes: XGPadButton::Reset(void)
struct XGPadButton;
struct XGPadButton {
    void Reset(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned char m_10;
    unsigned char m_11;
    unsigned char m_12;
};
void XGPadButton::Reset(void) {
    m_0 = 0x46200004;
    m_4 = 0;
    m_C = 0;
    m_8 = 0;
    m_10 = 0;
    m_11 = 0;
    m_12 = 0;
}
