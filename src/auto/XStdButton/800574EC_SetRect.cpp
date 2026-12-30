// @match SetRect__10XStdButtonR6EXRect
// 0x800574EC, 60 bytes: XStdButton::SetRect(EXRect &)
struct EXRect;
struct XButton;
struct XPosCtrl;
struct XStdButton;
struct XButton {
    void SetButtonRect(EXRect &);
};
struct XPosCtrl {
    void SetRect(EXRect &);
};
struct XStdButton {
    void SetRect(EXRect &);
};
void XStdButton::SetRect(EXRect &a1) {
    ((XButton *)this)->SetButtonRect(a1);
    ((XPosCtrl *)((char *)this + 168))->SetRect(a1);
}
