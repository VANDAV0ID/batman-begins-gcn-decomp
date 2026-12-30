// @match UpdateCtrl__13XCtrlRACNitro
// 0x800764B0, 32 bytes: XCtrlRACNitro::UpdateCtrl(void)
struct XCtrlRACNitro;
struct XCtrlRACNitro {
    void UpdateCtrl(void);
    void UpdateGlow(void);
};
void XCtrlRACNitro::UpdateCtrl(void) {
    UpdateGlow();
}
