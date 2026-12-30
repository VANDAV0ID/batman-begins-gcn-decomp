// @match ScreenFade_IsShown__4XHUD
// 0x80054D18, 64 bytes: XHUD::ScreenFade_IsShown(void)
struct S_v2;
struct XHUD;
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XHUD {
    static unsigned long ScreenFade_IsShown(void);
};
extern "C" unsigned long gpCtrlBatman;
unsigned long XHUD::ScreenFade_IsShown(void) {
    unsigned long v1;
    S_v2 *v2;
    long v3;
    v1 = gpCtrlBatman;
    v2 = 0;
    if (v1) {
        v2 = (S_v2 *)(v1 + 28808);
    }
    if (v2) {
        v3 = 1;
        if ((v2->m_4 & 1) == 0) {
            v3 = 0;
        }
        return v3 ^ 1;
    }
    return 0;
}
