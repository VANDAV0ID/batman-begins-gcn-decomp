// @match ControlSelected__10XStdButton
// 0x80057464, 52 bytes: XStdButton::ControlSelected(void)
struct XButton;
struct XStdButton;
struct XButton {
    void AnimateIcon(signed char);
};
struct XStdButton {
    void ControlSelected(void);
    char pad_0[0xCC];
    unsigned long m_CC;
};
void XStdButton::ControlSelected(void) {
    m_CC |= 1;
    ((XButton *)this)->AnimateIcon(1);
}
