// @match TurnOff__10XCtrlRadar
// 0x8008C7F8, 84 bytes: XCtrlRadar::TurnOff(void)
struct XCtrlBase;
struct XCtrlRadar;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlRadar {
    void TurnOff(void);
    void ClearReactions(void);
    char pad_0[0x540];
    unsigned char m_540;
    char pad_541[0xB3];
    unsigned long m_5F4;
};
void XCtrlRadar::TurnOff(void) {
    if (m_540 == 0) {
        return;
    }
    ((XCtrlBase *)this)->SetCtrlFlag(0);
    m_540 = 0;
    m_5F4 = 0;
    ClearReactions();
}
