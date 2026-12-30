// @match ScreenFade_IsFinished__4XHUD
// 0x80054CD8, 64 bytes: XHUD::ScreenFade_IsFinished(void)
struct S_v2;
struct XHUD;
struct S_v2 {
    char pad_0[0x98];
    unsigned long m_98;
};
struct XHUD {
    static unsigned long ScreenFade_IsFinished(void);
};
extern "C" unsigned long gpCtrlBatman;
unsigned long XHUD::ScreenFade_IsFinished(void) {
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
        if ((v2->m_98 & 1) == 0) {
            v3 = 0;
        }
        return v3 ^ 1;
    }
    return 1;
}
