// @match ShowBar__17XCtrlRACObjectiveSc
// 0x80075638, 104 bytes: XCtrlRACObjective::ShowBar(signed char)
struct XCtrlBase;
struct XCtrlRACObjective;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlRACObjective {
    void ShowBar(signed char);
    char pad_0[0x68];
    unsigned char m_68;
};
void XCtrlRACObjective::ShowBar(signed char a1) {
    m_68 = a1;
    if (a1) {
        ((XCtrlBase *)((char *)this + 248))->ClearCtrlFlag(0);
        ((XCtrlBase *)((char *)this + 408))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 248))->SetCtrlFlag(0);
    ((XCtrlBase *)((char *)this + 408))->SetCtrlFlag(0);
}
