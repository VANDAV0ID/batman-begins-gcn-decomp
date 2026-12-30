// @match ShowCrashReport__10XCtrlCrashSc
// 0x80072760, 56 bytes: XCtrlCrash::ShowCrashReport(signed char)
struct XCtrlBase;
struct XCtrlCrash;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlCrash {
    void ShowCrashReport(signed char);
};
void XCtrlCrash::ShowCrashReport(signed char a1) {
    if (a1) {
        ((XCtrlBase *)this)->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
