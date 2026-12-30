// @match DrawControl__10XStdButtonP5EXWnd
// 0x80057398, 32 bytes: XStdButton::DrawControl(EXWnd *)
struct EXWnd;
struct XButton;
struct XStdButton;
struct XButton {
    static void DrawButton(EXWnd &);
};
struct XStdButton {
    void DrawControl(EXWnd *);
};
void XStdButton::DrawControl(EXWnd *a1) {
    XButton::DrawButton(*(EXWnd *)this);
}
