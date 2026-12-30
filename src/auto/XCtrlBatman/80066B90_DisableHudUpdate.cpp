// @match DisableHudUpdate__11XCtrlBatmanSc
// 0x80066B90, 56 bytes: XCtrlBatman::DisableHudUpdate(signed char)
struct XCtrlBase;
struct XCtrlBatman;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlBatman {
    void DisableHudUpdate(signed char);
};
void XCtrlBatman::DisableHudUpdate(signed char a1) {
    if (a1) {
        ((XCtrlBase *)this)->SetCtrlFlag(5);
        return;
    }
    ((XCtrlBase *)this)->ClearCtrlFlag(5);
}
