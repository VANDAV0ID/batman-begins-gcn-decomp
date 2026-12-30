// @match DrawCtrl__10XCtrlCrashP5EXWnd
// 0x80072700, 4 bytes: XCtrlCrash::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlCrash;
struct XCtrlCrash {
    void DrawCtrl(EXWnd *);
};
void XCtrlCrash::DrawCtrl(EXWnd *a1) {
}
