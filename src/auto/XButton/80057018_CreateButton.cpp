// @match CreateButton__7XButtonR13SAnimIconInitT1
// 0x80057018, 92 bytes: XButton::CreateButton(SAnimIconInit &, SAnimIconInit &)
struct SAnimIconInit;
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    long CreateAnimIcon(SAnimIconInit &);
};
struct XButton {
    long CreateButton(SAnimIconInit &, SAnimIconInit &);
};
long XButton::CreateButton(SAnimIconInit &a1, SAnimIconInit &a2) {
    if (((XAnimIcon *)this)->CreateAnimIcon(a2) == 0 || ((XAnimIcon *)((char *)this + 80))->CreateAnimIcon(a1) == 0) {
        return 0;
    }
    return 1;
}
