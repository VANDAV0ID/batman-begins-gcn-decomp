// @match SetButtonPos__7XButtonll
// 0x80057188, 68 bytes: XButton::SetButtonPos(long, long)
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void SetAnimIconPos(long, long);
};
struct XButton {
    void SetButtonPos(long, long);
};
void XButton::SetButtonPos(long a1, long a2) {
    ((XAnimIcon *)this)->SetAnimIconPos(a1, a2);
    ((XAnimIcon *)((char *)this + 80))->SetAnimIconPos(a1, a2);
}
