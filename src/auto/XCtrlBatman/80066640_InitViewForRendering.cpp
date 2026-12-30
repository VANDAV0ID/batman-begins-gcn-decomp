// @match InitViewForRendering__11XCtrlBatmanP5EXWnd
// 0x80066640, 36 bytes: XCtrlBatman::InitViewForRendering(EXWnd *)
struct EXWnd;
struct XCtrlApp;
struct XCtrlBatman;
struct XCtrlApp {
    void InitViewForRendering(EXWnd *);
};
struct XCtrlBatman {
    void InitViewForRendering(EXWnd *);
};
void XCtrlBatman::InitViewForRendering(EXWnd *a1) {
    ((XCtrlApp *)((char *)this + 536))->InitViewForRendering(a1);
}
