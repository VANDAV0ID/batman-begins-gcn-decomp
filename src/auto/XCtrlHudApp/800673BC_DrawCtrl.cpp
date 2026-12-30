// @match DrawCtrl__11XCtrlHudAppP5EXWnd
// 0x800673BC, 32 bytes: XCtrlHudApp::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlApp;
struct XCtrlHudApp;
struct XCtrlApp {
    void DrawCtrl(EXWnd *);
};
struct XCtrlHudApp {
    void DrawCtrl(EXWnd *);
};
void XCtrlHudApp::DrawCtrl(EXWnd *a1) {
    ((XCtrlApp *)this)->DrawCtrl(a1);
}
