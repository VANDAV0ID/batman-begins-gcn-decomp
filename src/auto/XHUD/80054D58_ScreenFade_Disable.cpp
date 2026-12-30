// @match ScreenFade_Disable__4XHUDSc
// 0x80054D58, 64 bytes: XHUD::ScreenFade_Disable(signed char)
struct XCtrlScreenFade;
struct XHUD;
struct XCtrlScreenFade {
    void DisableSF(signed char);
};
struct XHUD {
    static void ScreenFade_Disable(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::ScreenFade_Disable(signed char a1) {
    unsigned long v1;
    XCtrlScreenFade *v2;
    v1 = gpCtrlBatman;
    v2 = 0;
    if (v1) {
        v2 = (XCtrlScreenFade *)(v1 + 28808);
    }
    if (v2 == 0) {
        return;
    }
    v2->DisableSF(a1);
}
