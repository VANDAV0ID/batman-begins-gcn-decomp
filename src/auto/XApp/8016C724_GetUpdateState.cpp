// @match GetUpdateState__4XApp
// 0x8016C724, 8 bytes: XApp::GetUpdateState(void)
struct XApp;
struct XApp {
    unsigned long GetUpdateState(void);
    char pad_0[0x150];
    unsigned long m_150;
};
unsigned long XApp::GetUpdateState(void) {
    return m_150;
}
