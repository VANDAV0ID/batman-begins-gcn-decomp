// @match ShowButtonUp__7XButton
// 0x80057178, 16 bytes: XButton::ShowButtonUp(void)
struct XButton;
struct XButton {
    void ShowButtonUp(void);
    char pad_0[0xA0];
    unsigned long m_A0;
};
void XButton::ShowButtonUp(void) {
    m_A0 &= -2;
}
