// @match LockAll__11XCtrlHudAppSc
// 0x80067804, 292 bytes: XCtrlHudApp::LockAll(signed char)
struct XCtrlBase;
struct XCtrlHudApp;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlHudApp {
    void LockAll(signed char);
};
void XCtrlHudApp::LockAll(signed char a1) {
    if (a1) {
        ((XCtrlBase *)((char *)this + 6632))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 604))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 7064))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 23280))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 8692))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 11820))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 15640))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 17824))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 9680))->SetCtrlFlag(1);
        ((XCtrlBase *)((char *)this + 10832))->SetCtrlFlag(1);
        return;
    }
    ((XCtrlBase *)((char *)this + 6632))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 604))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 7064))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 23280))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 8692))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 11820))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 15640))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 17824))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 9680))->ClearCtrlFlag(1);
    ((XCtrlBase *)((char *)this + 10832))->ClearCtrlFlag(1);
}
