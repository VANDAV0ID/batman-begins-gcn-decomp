// @match AfterDraw__9XCtrlBaseP5EXWnd
// 0x8008CA04, 4 bytes: XCtrlBase::AfterDraw(EXWnd *)
struct EXWnd;
struct XCtrlBase;
struct XCtrlBase {
    void AfterDraw(EXWnd *);
};
void XCtrlBase::AfterDraw(EXWnd *a1) {
}
