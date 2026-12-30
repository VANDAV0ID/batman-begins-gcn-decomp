// @match GetCtrlWithFocus__8XCtrlApp
// 0x8005EB7C, 8 bytes: XCtrlApp::GetCtrlWithFocus(void)
struct XCtrlApp;
struct XCtrlApp {
    unsigned long GetCtrlWithFocus(void);
    char pad_0[0x74];
    unsigned long m_74;
};
unsigned long XCtrlApp::GetCtrlWithFocus(void) {
    return m_74;
}
