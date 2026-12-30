// @match Initialise__14XCtrlGameTimer
// 0x80073C10, 20 bytes: XCtrlGameTimer::Initialise(void)
struct XCtrlGameTimer;
struct XCtrlGameTimer {
    void Initialise(void);
    char pad_0[0x2B0];
    unsigned char m_2B0;
    char pad_2B1[0xB];
    unsigned char m_2BC;
};
void XCtrlGameTimer::Initialise(void) {
    m_2B0 = 0;
    m_2BC = 1;
}
