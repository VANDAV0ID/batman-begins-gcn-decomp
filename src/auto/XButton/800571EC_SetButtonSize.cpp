// @match SetButtonSize__7XButtonll
// 0x800571EC, 68 bytes: XButton::SetButtonSize(long, long)
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void SetAnimIconDimensions(long, long);
};
struct XButton {
    void SetButtonSize(long, long);
};
void XButton::SetButtonSize(long a1, long a2) {
    ((XAnimIcon *)this)->SetAnimIconDimensions(a1, a2);
    ((XAnimIcon *)((char *)this + 80))->SetAnimIconDimensions(a1, a2);
}
