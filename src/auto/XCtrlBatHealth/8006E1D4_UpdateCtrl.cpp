// @match UpdateCtrl__14XCtrlBatHealth
// 0x8006E1D4, 52 bytes: XCtrlBatHealth::UpdateCtrl(void)
struct XCtrlBatHealth;
struct XCtrlHudObj;
struct XCtrlBatHealth {
    void UpdateCtrl(void);
    void FlashUpdate(void);
};
struct XCtrlHudObj {
    void UpdateCtrl(void);
};
void XCtrlBatHealth::UpdateCtrl(void) {
    FlashUpdate();
    ((XCtrlHudObj *)this)->UpdateCtrl();
}
