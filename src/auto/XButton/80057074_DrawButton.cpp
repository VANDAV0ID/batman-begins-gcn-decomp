// @match DrawButton__7XButtonR5EXWnd
// 0x80057074, 72 bytes: XButton::DrawButton(EXWnd &)
struct EXWnd;
struct XAnimIcon;
struct XButton;
struct XAnimIcon {
    void DrawAnimIcon(EXWnd &);
};
struct XButton {
    void DrawButton(EXWnd &);
    char pad_0[0xA0];
    unsigned long m_A0;
};
void XButton::DrawButton(EXWnd &a1) {
    long v1;
    v1 = 1;
    if ((m_A0 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        ((XAnimIcon *)this)->DrawAnimIcon(a1);
        return;
    }
    ((XAnimIcon *)((char *)this + 80))->DrawAnimIcon(a1);
}
