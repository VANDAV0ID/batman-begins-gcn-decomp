// @match Initialise__11XCtrlHudApp
// 0x80066D50, 12 bytes: XCtrlHudApp::Initialise(void)
struct XCtrlHudApp;
struct XCtrlHudApp {
    void Initialise(void);
    char pad_0[0x1C50];
    unsigned long m_1C50;
};
void XCtrlHudApp::Initialise(void) {
    m_1C50 = 0;
}
