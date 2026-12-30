// @match ShowTarget__11XCtrlTargetScSc
// 0x80072004, 112 bytes: XCtrlTarget::ShowTarget(signed char, signed char)
struct XCtrlBase;
struct XCtrlTarget;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlTarget {
    void ShowTarget(signed char, signed char);
};
void XCtrlTarget::ShowTarget(signed char a1, signed char a2) {
    if (a1) {
        ((XCtrlBase *)this)->ClearCtrlFlag(4);
    } else {
        ((XCtrlBase *)this)->SetCtrlFlag(4);
    }
    if (a2) {
        ((XCtrlBase *)((char *)this + 104))->ClearCtrlFlag(4);
        return;
    }
    ((XCtrlBase *)((char *)this + 104))->SetCtrlFlag(4);
}
