// @match DestroyButton__7XButton
// 0x80056FE4, 52 bytes: XButton::DestroyButton(void)
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void DestroyAnimIcon(void);
};
struct XButton {
    void DestroyButton(void);
};
void XButton::DestroyButton(void) {
    ((XAnimIcon *)this)->DestroyAnimIcon();
    ((XAnimIcon *)((char *)this + 80))->DestroyAnimIcon();
}
