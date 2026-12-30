// @match Hud_LockAll__4XHUDSc
// 0x80054C04, 44 bytes: XHUD::Hud_LockAll(signed char)
struct XCtrlHudApp;
struct XHUD;
struct XCtrlHudApp {
    void LockAll(signed char);
};
struct XHUD {
    static void Hud_LockAll(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::Hud_LockAll(signed char a1) {
    ((XCtrlHudApp *)(gpCtrlBatman + 536))->LockAll(a1);
}
