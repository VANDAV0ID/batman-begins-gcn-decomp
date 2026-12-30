// @match ShowGameTime__14XCtrlGameTimerSc
// 0x80074294, 56 bytes: XCtrlGameTimer::ShowGameTime(signed char)
struct XCtrlBase;
struct XCtrlGameTimer;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlGameTimer {
    void ShowGameTime(signed char);
};
void XCtrlGameTimer::ShowGameTime(signed char a1) {
    if (a1) {
        ((XCtrlBase *)this)->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
