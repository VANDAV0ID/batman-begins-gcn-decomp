// @match SetButtonRect__7XButtonR6EXRect
// 0x800570BC, 60 bytes: XButton::SetButtonRect(EXRect &)
struct EXRect;
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void SetAnimIconRect(EXRect &);
};
struct XButton {
    void SetButtonRect(EXRect &);
};
void XButton::SetButtonRect(EXRect &a1) {
    ((XAnimIcon *)this)->SetAnimIconRect(a1);
    ((XAnimIcon *)((char *)this + 80))->SetAnimIconRect(a1);
}
