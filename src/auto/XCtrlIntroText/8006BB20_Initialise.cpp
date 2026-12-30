// @match Initialise__14XCtrlIntroText
// 0x8006BB20, 28 bytes: XCtrlIntroText::Initialise(void)
struct XCtrlIntroText;
struct XCtrlIntroText {
    void Initialise(void);
    char pad_0[0xD4];
    float m_D4;
    char pad_D8[0x8];
    unsigned long m_E0;
    unsigned long m_E4;
};
void XCtrlIntroText::Initialise(void) {
    m_D4 = 1.0f;
    m_E0 = 0;
    m_E4 = 0;
}
