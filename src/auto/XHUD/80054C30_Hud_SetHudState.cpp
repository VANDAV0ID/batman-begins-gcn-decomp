// @match Hud_SetHudState__4XHUDlll
// 0x80054C30, 80 bytes: XHUD::Hud_SetHudState(long, long, long)
struct XCtrlBatman;
struct XHUD;
struct XCtrlBatman {
    enum eHudStates { eHudStates_0 };
    void SetHudState(XCtrlBatman::eHudStates, long, XCtrlBatman::eHudStates);
};
struct XHUD {
    static void Hud_SetHudState(long, long, long);
};
extern "C" XCtrlBatman *gpCtrlBatman;
void XHUD::Hud_SetHudState(long a1, long a2, long a3) {
    long v1;
    long v2;
    v1 = a1;
    v2 = a3;
    if (v1 == -1) {
        v1 = 0;
    }
    if (v2 == -1) {
        v2 = 7;
    }
    gpCtrlBatman->SetHudState((XCtrlBatman::eHudStates)v1, a2, (XCtrlBatman::eHudStates)v2);
}
