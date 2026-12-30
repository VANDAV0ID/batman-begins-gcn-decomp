// @match ShowHud__11XCtrlBatmanScSc
// 0x80066664, 136 bytes: XCtrlBatman::ShowHud(signed char, signed char)
struct XCtrlBase;
struct XCtrlBatman;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlBatman {
    void ShowHud(signed char, signed char);
    char pad_0[0x78A8];
    unsigned long m_78A8;
};
void XCtrlBatman::ShowHud(signed char a1, signed char a2) {
    unsigned long v1;
    if (a1) {
        ((XCtrlBase *)((char *)this + 536))->ClearCtrlFlag(0);
        v1 = m_78A8 | 1;
    } else {
        ((XCtrlBase *)((char *)this + 536))->SetCtrlFlag(0);
        v1 = m_78A8 & -2;
    }
    m_78A8 = v1;
    if (a2) {
        ((XCtrlBase *)((char *)this + 28168))->ClearCtrlFlag(0);
        return;
    }
    ((XCtrlBase *)((char *)this + 28168))->SetCtrlFlag(0);
}
