// @match ControlDeselected__10XStdButton
// 0x80057420, 68 bytes: XStdButton::ControlDeselected(void)
struct XButton;
struct XStdButton;
struct XButton {
    void ShowButtonUp(void);
    void AnimateIcon(signed char);
};
struct XStdButton {
    void ControlDeselected(void);
    char pad_0[0xCC];
    unsigned long m_CC;
};
void XStdButton::ControlDeselected(void) {
    m_CC &= -2;
    ((XButton *)this)->ShowButtonUp();
    ((XButton *)this)->AnimateIcon(0);
}
