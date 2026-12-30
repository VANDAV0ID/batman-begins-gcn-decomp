// @match DrawCtrl__13XCtrlAnimIconP5EXWnd
// 0x8005F758, 36 bytes: XCtrlAnimIcon::DrawCtrl(EXWnd *)
struct EXWnd;
struct XAnimIcon;
struct XCtrlAnimIcon;
struct XAnimIcon {
    void DrawAnimIcon(EXWnd &);
};
struct XCtrlAnimIcon {
    void DrawCtrl(EXWnd *);
};
void XCtrlAnimIcon::DrawCtrl(EXWnd *a1) {
    ((XAnimIcon *)((char *)this + 104))->DrawAnimIcon(*(EXWnd *)a1);
}
