// @match InitPads__9EXBaseApp
// 0x801C54BC, 88 bytes: EXBaseApp::InitPads(void)
struct EXBaseApp;
struct EXBaseGamePad;
struct EXGamePad;
struct EXBaseApp {
    long InitPads(void);
};
struct EXBaseGamePad {
    static EXGamePad *m_pGamePad;
    static long Init(EXBaseGamePad *);
};
struct EXGamePad {
    EXGamePad(void);
    long OpenPads(void);
    long m_0[735];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long EXBaseApp::InitPads(void) {
    if (EXBaseGamePad::Init((EXBaseGamePad *)new EXGamePad) == 0) {
        return 0;
    }
    if (EXBaseGamePad::m_pGamePad->OpenPads() == 0) {
        return 0;
    }
    return 1;
}
