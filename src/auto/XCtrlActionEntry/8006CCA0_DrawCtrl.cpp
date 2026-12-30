// @match DrawCtrl__16XCtrlActionEntryP5EXWnd
// 0x8006CCA0, 4 bytes: XCtrlActionEntry::DrawCtrl(EXWnd *)
struct EXWnd;
struct XCtrlActionEntry;
struct XCtrlActionEntry {
    void DrawCtrl(EXWnd *);
};
void XCtrlActionEntry::DrawCtrl(EXWnd *a1) {
}
