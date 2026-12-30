// @match LockHuds__11XCtrlBatmanSc
// 0x80066A90, 64 bytes: XCtrlBatman::LockHuds(signed char)
struct XCtrlBase;
struct XCtrlBatman;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XCtrlBatman {
    void LockHuds(signed char);
};
void XCtrlBatman::LockHuds(signed char a1) {
    if (a1) {
        ((XCtrlBase *)((char *)this + 28168))->SetCtrlFlag(1);
        return;
    }
    ((XCtrlBase *)((char *)this + 28168))->ClearCtrlFlag(1);
}
