// @match ShowIcons__11XCtrlActionUlSc
// 0x8006D8E0, 72 bytes: XCtrlAction::ShowIcons(unsigned long, signed char)
struct XCtrlAction;
struct XCtrlBase;
struct XCtrlAction {
    void ShowIcons(unsigned long, signed char);
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
void XCtrlAction::ShowIcons(unsigned long a1, signed char a2) {
    if ((a1 & 0x400000) == 0) {
        return;
    }
    if (a2) {
        ((XCtrlBase *)((char *)this + 5284))->ClearCtrlFlag(4);
        return;
    }
    ((XCtrlBase *)((char *)this + 5284))->SetCtrlFlag(4);
}
