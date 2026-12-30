// @match DoWeNeedToPlayIntroMovie__4XApp
// 0x8015AE34, 100 bytes: XApp::DoWeNeedToPlayIntroMovie(void)
struct XApp;
struct XObjectives;
struct XApp {
    long DoWeNeedToPlayIntroMovie(void);
    char pad_0[0x26A];
    unsigned char m_26A;
    char pad_26B[0x25];
    unsigned char m_290;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
extern "C" char gPlayerObjectives[];
long XApp::DoWeNeedToPlayIntroMovie(void) {
    if (m_26A == 0 && m_290 == 0) {
        if (((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x4200061C, 0) == 1) {
            return 0;
        }
        return 1;
    }
    return 0;
}
