// @match Initialise__10XCtrlFlash
// 0x8006138C, 20 bytes: XCtrlFlash::Initialise(void)
struct XCtrlFlash;
struct XCtrlFlash {
    void Initialise(void);
    char pad_0[0xA8];
    unsigned long m_A8;
    unsigned long m_AC;
    unsigned long m_B0;
};
void XCtrlFlash::Initialise(void) {
    m_A8 = 0;
    m_AC = 0;
    m_B0 = 0;
}
