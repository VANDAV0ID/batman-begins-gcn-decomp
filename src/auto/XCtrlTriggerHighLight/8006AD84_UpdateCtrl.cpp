// @match UpdateCtrl__21XCtrlTriggerHighLight
// 0x8006AD84, 36 bytes: XCtrlTriggerHighLight::UpdateCtrl(void)
struct XCtrlBase;
struct XCtrlTriggerHighLight;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlTriggerHighLight {
    void UpdateCtrl(void);
};
void XCtrlTriggerHighLight::UpdateCtrl(void) {
    ((XCtrlBase *)this)->SetCtrlFlag(0);
}
