// @match PadAttached__4XApp
// 0x8014B7C0, 8 bytes: XApp::PadAttached(void)
struct XApp;
struct XApp {
    long PadAttached(void);
};
long XApp::PadAttached(void) {
    return 1;
}
