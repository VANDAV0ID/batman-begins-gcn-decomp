// @match ShowCount__17XCtrlRACObjectiveSc
// 0x80075BA0, 68 bytes: XCtrlRACObjective::ShowCount(signed char)
struct XCtrlBase;
struct XCtrlRACObjective;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlRACObjective {
    void ShowCount(signed char);
    char pad_0[0x6B];
    unsigned char m_6B;
};
void XCtrlRACObjective::ShowCount(signed char a1) {
    m_6B = a1;
    if (a1) {
        ((XCtrlBase *)((char *)this + 788))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 788))->SetCtrlFlag(0);
}
