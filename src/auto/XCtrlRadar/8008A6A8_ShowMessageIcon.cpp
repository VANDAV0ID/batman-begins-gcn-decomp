// @match ShowMessageIcon__10XCtrlRadarSc
// 0x8008A6A8, 100 bytes: XCtrlRadar::ShowMessageIcon(signed char)
struct XCtrlBase;
struct XCtrlRadar;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlRadar {
    void ShowMessageIcon(signed char);
};
void XCtrlRadar::ShowMessageIcon(signed char a1) {
    if (a1) {
        ((XCtrlBase *)((char *)this + 536))->ClearCtrlFlag(0);
        ((XCtrlBase *)((char *)this + 1016))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 536))->SetCtrlFlag(0);
    ((XCtrlBase *)((char *)this + 1016))->SetCtrlFlag(0);
}
