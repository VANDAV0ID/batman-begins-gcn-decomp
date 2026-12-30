// @match UpdateCtrl__12XCtrlAbility
// 0x8006810C, 32 bytes: XCtrlAbility::UpdateCtrl(void)
struct XCtrlAbility;
struct XCtrlHudObj;
struct XCtrlAbility {
    void UpdateCtrl(void);
};
struct XCtrlHudObj {
    void UpdateCtrl(void);
};
void XCtrlAbility::UpdateCtrl(void) {
    ((XCtrlHudObj *)this)->UpdateCtrl();
}
