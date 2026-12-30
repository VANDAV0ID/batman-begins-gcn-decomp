// @match FlashEnable__14XCtrlBatHealthSc
// 0x8006E24C, 108 bytes: XCtrlBatHealth::FlashEnable(signed char)
struct XCtrlBase;
struct XCtrlBatHealth;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XCtrlBatHealth {
    void FlashEnable(signed char);
    char pad_0[0xF3];
    signed char m_F3;
    char pad_F4[0x53C];
    float m_630;
};
void XCtrlBatHealth::FlashEnable(signed char a1) {
    if (a1) {
        ((XCtrlBase *)((char *)this + 128))->ClearCtrlFlag(0);
        m_F3 = -128;
        m_630 = 1.0f;
        return;
    }
    m_630 = 0.0f;
    ((XCtrlBase *)((char *)this + 128))->SetCtrlFlag(0);
}
