// @match WaitForMenuToFinish__4XApp
// 0x8014B7C8, 64 bytes: XApp::WaitForMenuToFinish(void)
struct XApp;
struct XApp {
    long WaitForMenuToFinish(void);
    char pad_0[0x32C];
    unsigned long m_32C;
    unsigned long m_330;
    unsigned long m_334;
    unsigned long m_338;
};
long XApp::WaitForMenuToFinish(void) {
    long v1;
    v1 = 0;
    if (((m_32C != 0 || m_330 != 0) || m_338 != 0) || m_334 != 0) {
        v1 = 1;
    }
    return v1;
}
