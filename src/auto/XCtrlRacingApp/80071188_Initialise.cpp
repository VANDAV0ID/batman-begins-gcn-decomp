// @match Initialise__14XCtrlRacingApp
// 0x80071188, 44 bytes: XCtrlRacingApp::Initialise(void)
struct XCtrlRacingApp;
struct XCtrlRacingApp {
    void Initialise(void);
    char pad_0[0x25C];
    unsigned long m_25C;
    unsigned long m_260;
    unsigned long m_264;
    unsigned long m_268;
    unsigned long m_26C;
    unsigned long m_270;
    unsigned long m_274;
    unsigned long m_278;
    unsigned long m_27C;
};
void XCtrlRacingApp::Initialise(void) {
    m_25C = 0;
    m_260 = 0;
    m_264 = 0;
    m_268 = 0;
    m_26C = 0;
    m_270 = 0;
    m_274 = 0;
    m_278 = 0;
    m_27C = 0;
}
