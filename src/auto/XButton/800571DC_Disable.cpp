// @match Disable__7XButton
// 0x800571DC, 16 bytes: XButton::Disable(void)
struct XButton;
struct XButton {
    void Disable(void);
    char pad_0[0xA0];
    unsigned long m_A0;
};
void XButton::Disable(void) {
    m_A0 |= 4;
}
