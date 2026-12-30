// @match ShowAlertIcon__10XCtrlRadarSc
// 0x8008A70C, 124 bytes: XCtrlRadar::ShowAlertIcon(signed char)
struct XCtrlBase;
struct XCtrlRadar;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlRadar {
    void ShowAlertIcon(signed char);
};
void XCtrlRadar::ShowAlertIcon(signed char a1) {
    if (a1) {
        ((XCtrlBase *)((char *)this + 696))->ClearCtrlFlag(0);
        ((XCtrlBase *)((char *)this + 856))->ClearCtrlFlag(0);
        ((XCtrlBase *)((char *)this + 1176))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 696))->SetCtrlFlag(0);
    ((XCtrlBase *)((char *)this + 856))->SetCtrlFlag(0);
    ((XCtrlBase *)((char *)this + 1176))->SetCtrlFlag(0);
}
