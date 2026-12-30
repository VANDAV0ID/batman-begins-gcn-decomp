// @match DrawHudCallBack__4XAppP5EXWnd
// 0x8014BFF4, 44 bytes: XApp::DrawHudCallBack(EXWnd *)
struct EXWnd;
struct XApp;
struct XApp {
    void DrawHudCallBack(EXWnd *);
    void DrawPressStartString(EXWnd *);
    char pad_0[0x220];
    unsigned long m_220;
};
void XApp::DrawHudCallBack(EXWnd *a1) {
    if (m_220 != 10) {
        return;
    }
    DrawPressStartString(a1);
}
