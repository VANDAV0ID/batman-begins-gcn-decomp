// @match InitKeyboard__9EXBaseApp
// 0x801C558C, 48 bytes: EXBaseApp::InitKeyboard(void)
struct EXBaseApp;
struct EXKeyboard;
struct EXBaseApp {
    long InitKeyboard(void);
};
struct EXKeyboard {
    static unsigned long m_pKeyboard;
};
long _EXAlloc(unsigned int, unsigned long);
long EXBaseApp::InitKeyboard(void) {
    EXKeyboard::m_pKeyboard = _EXAlloc(256, 0);
    return 1;
}
