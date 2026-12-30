// @match DrawCtrl__14XCtrlRacingAppP5EXWnd
// 0x80071ACC, 32 bytes: XCtrlRacingApp::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlApp;
struct XCtrlRacingApp;
struct XCtrlApp {
    void DrawCtrl(EXWnd *);
};
struct XCtrlRacingApp {
    void DrawCtrl(EXWnd *);
};
void XCtrlRacingApp::DrawCtrl(EXWnd *a1) {
    ((XCtrlApp *)this)->DrawCtrl(a1);
}
