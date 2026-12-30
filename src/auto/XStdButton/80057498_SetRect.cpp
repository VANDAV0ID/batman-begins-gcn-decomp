// @match SetRect__10XStdButtonllll
// 0x80057498, 84 bytes: XStdButton::SetRect(long, long, long, long)
struct XButton;
struct XPosCtrl;
struct XStdButton;
struct XButton {
    void SetButtonRect(long, long, long, long);
};
struct XPosCtrl {
    void SetRect(long, long, long, long);
};
struct XStdButton {
    void SetRect(long, long, long, long);
};
void XStdButton::SetRect(long a1, long a2, long a3, long a4) {
    ((XButton *)this)->SetButtonRect(a1, a2, a3, a4);
    ((XPosCtrl *)((char *)this + 168))->SetRect(a1, a2, a3, a4);
}
