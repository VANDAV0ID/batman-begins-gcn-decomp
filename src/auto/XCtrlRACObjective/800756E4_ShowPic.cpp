// @match ShowPic__17XCtrlRACObjectiveSc
// 0x800756E4, 68 bytes: XCtrlRACObjective::ShowPic(signed char)
struct XCtrlBase;
struct XCtrlRACObjective;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlRACObjective {
    void ShowPic(signed char);
    char pad_0[0x6A];
    unsigned char m_6A;
};
void XCtrlRACObjective::ShowPic(signed char a1) {
    m_6A = a1;
    if (a1) {
        ((XCtrlBase *)((char *)this + 1000))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 1000))->SetCtrlFlag(0);
}
