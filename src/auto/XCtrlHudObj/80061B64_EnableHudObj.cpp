// @match EnableHudObj__11XCtrlHudObjSc
// 0x80061B64, 56 bytes: XCtrlHudObj::EnableHudObj(signed char)
struct XCtrlBase;
struct XCtrlHudObj;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlHudObj {
    void EnableHudObj(signed char);
};
void XCtrlHudObj::EnableHudObj(signed char a1) {
    if (a1) {
        ((XCtrlBase *)this)->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
