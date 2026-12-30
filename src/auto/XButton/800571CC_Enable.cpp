// @match Enable__7XButton
// 0x800571CC, 16 bytes: XButton::Enable(void)
struct XButton;
struct XButton {
    void Enable(void);
    char pad_0[0xA0];
    unsigned long m_A0;
};
void XButton::Enable(void) {
    m_A0 &= -5;
}
