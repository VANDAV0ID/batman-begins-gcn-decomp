// @match DrawCtrl__9XCtrlIconP5EXWnd
// 0x80058890, 36 bytes: XCtrlIcon::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlIcon;
struct XIcon;
struct XCtrlIcon {
    void DrawCtrl(EXWnd *);
};
struct XIcon {
    void Draw(EXWnd &);
};
void XCtrlIcon::DrawCtrl(EXWnd *a1) {
    ((XIcon *)((char *)this + 104))->Draw(*(EXWnd *)a1);
}
