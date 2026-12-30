// @match DrawCtrl__12XCtrlTextBoxP5EXWnd
// 0x800578BC, 36 bytes: XCtrlTextBox::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlTextBox;
struct XTextBox;
struct XCtrlTextBox {
    void DrawCtrl(EXWnd *);
};
struct XTextBox {
    void DrawTextBox(EXWnd *);
};
void XCtrlTextBox::DrawCtrl(EXWnd *a1) {
    ((XTextBox *)((char *)this + 104))->DrawTextBox(a1);
}
