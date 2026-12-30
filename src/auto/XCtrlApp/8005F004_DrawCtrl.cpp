// @match DrawCtrl__8XCtrlAppP5EXWnd
// 0x8005F004, 32 bytes: XCtrlApp::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlApp;
struct XCtrlApp {
    void DrawCtrl(EXWnd *);
    void InitViewForRendering(EXWnd *);
};
void XCtrlApp::DrawCtrl(EXWnd *a1) {
    InitViewForRendering(a1);
}
