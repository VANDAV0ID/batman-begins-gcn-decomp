// @match DrawCtrl__9XHelpCtrlP5EXWnd
// 0x80063AE8, 60 bytes: XHelpCtrl::DrawCtrl(EXWnd *)
struct EXWnd;
struct XButtonSup;
struct XHelpCtrl;
struct XVisHudObj;
struct XButtonSup {
    void DrawButtons(EXWnd *);
};
struct XHelpCtrl {
    void DrawCtrl(EXWnd *);
};
struct XVisHudObj {
    void DrawCtrl(EXWnd *);
};
void XHelpCtrl::DrawCtrl(EXWnd *a1) {
    ((XButtonSup *)this)->DrawButtons(a1);
    ((XVisHudObj *)((char *)this + 4432))->DrawCtrl(a1);
}
