// @match GetDefaultLanguage__4XApp
// 0x8014B554, 8 bytes: XApp::GetDefaultLanguage(void)
struct XApp;
struct XApp {
    unsigned char GetDefaultLanguage(void);
};
extern "C" unsigned char lbl_803FCA80;
unsigned char XApp::GetDefaultLanguage(void) {
    return lbl_803FCA80;
}
