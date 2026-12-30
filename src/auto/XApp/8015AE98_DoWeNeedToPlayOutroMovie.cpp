// @match DoWeNeedToPlayOutroMovie__4XApp
// 0x8015AE98, 116 bytes: XApp::DoWeNeedToPlayOutroMovie(void)
struct S_gpGameWnd;
struct XApp;
struct XObjectives;
struct S_gpGameWnd {
    char pad_0[0x454];
    unsigned char m_454;
};
struct XApp {
    long DoWeNeedToPlayOutroMovie(void);
    char pad_0[0x26A];
    unsigned char m_26A;
    char pad_26B[0x26];
    unsigned char m_291;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
extern "C" S_gpGameWnd *gpGameWnd;
extern "C" char gPlayerObjectives[];
long XApp::DoWeNeedToPlayOutroMovie(void) {
    if ((m_26A == 0 && gpGameWnd->m_454 != 0) && m_291 == 0) {
        if (((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x4200061C, 0) == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}
