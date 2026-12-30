// @match UpdateButton__7XButton
// 0x80057230, 52 bytes: XButton::UpdateButton(void)
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void UpdateAnimIcon(void);
};
struct XButton {
    void UpdateButton(void);
};
void XButton::UpdateButton(void) {
    ((XAnimIcon *)this)->UpdateAnimIcon();
    ((XAnimIcon *)((char *)this + 80))->UpdateAnimIcon();
}
