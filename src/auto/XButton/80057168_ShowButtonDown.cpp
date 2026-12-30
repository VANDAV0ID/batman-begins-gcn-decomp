// @match ShowButtonDown__7XButton
// 0x80057168, 16 bytes: XButton::ShowButtonDown(void)
struct XButton;
struct XButton {
    void ShowButtonDown(void);
    char pad_0[0xA0];
    unsigned long m_A0;
};
void XButton::ShowButtonDown(void) {
    m_A0 |= 1;
}
