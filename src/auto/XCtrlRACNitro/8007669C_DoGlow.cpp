// @match DoGlow__13XCtrlRACNitro
// 0x8007669C, 72 bytes: XCtrlRACNitro::DoGlow(void)
struct XCtrlBase;
struct XCtrlRACNitro;
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlRACNitro {
    void DoGlow(void);
    char pad_0[0xDB];
    signed char m_DB;
    char pad_DC[0x500];
    float m_5DC;
};
void XCtrlRACNitro::DoGlow(void) {
    m_5DC = 1.0f;
    ((XCtrlBase *)((char *)this + 104))->ClearCtrlFlag(0);
    m_DB = -128;
}
