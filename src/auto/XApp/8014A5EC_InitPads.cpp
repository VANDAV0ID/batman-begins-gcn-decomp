// @match InitPads__4XApp
// 0x8014A5EC, 108 bytes: XApp::InitPads(void)
struct EXBaseGamePad;
struct EXGamePad;
struct XApp;
struct XGamePad;
struct EXBaseGamePad {
    static EXGamePad *m_pGamePad;
};
struct EXGamePad {
    long OpenPads(void);
};
struct XApp {
    long InitPads(void);
    char pad_0[0x2BC];
    unsigned long m_2BC;
};
struct XGamePad {
    XGamePad(void);
    static long Init(XGamePad *);
    long m_0[737];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long XApp::InitPads(void) {
    if (XGamePad::Init(new XGamePad) == 0) {
        return 0;
    }
    if (EXBaseGamePad::m_pGamePad->OpenPads() == 0) {
        return 0;
    }
    m_2BC = 0;
    return 1;
}
