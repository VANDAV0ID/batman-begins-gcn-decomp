// @match DrawButtons__10XButtonSupP5EXWnd
// 0x8005DDC8, 60 bytes: XButtonSup::DrawButtons(EXWnd *)
struct EXWnd;
struct XButtonSup;
struct XCtrlManager;
struct XTextHudObj;
struct XButtonSup {
    void DrawButtons(EXWnd *);
};
struct XCtrlManager {
    void Draw(EXWnd *);
};
struct XTextHudObj {
    void DrawText(EXWnd *);
};
void XButtonSup::DrawButtons(EXWnd *a1) {
    ((XTextHudObj *)this)->DrawText(a1);
    ((XCtrlManager *)((char *)this + 4296))->Draw(a1);
}
