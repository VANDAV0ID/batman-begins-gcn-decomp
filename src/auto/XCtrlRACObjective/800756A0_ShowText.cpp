// @match ShowText__17XCtrlRACObjectiveSc
// 0x800756A0, 68 bytes: XCtrlRACObjective::ShowText(signed char)
struct XCtrlBase;
struct XCtrlRACObjective;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlRACObjective {
    void ShowText(signed char);
    char pad_0[0x69];
    unsigned char m_69;
};
void XCtrlRACObjective::ShowText(signed char a1) {
    m_69 = a1;
    if (a1) {
        ((XCtrlBase *)((char *)this + 576))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 576))->SetCtrlFlag(0);
}
