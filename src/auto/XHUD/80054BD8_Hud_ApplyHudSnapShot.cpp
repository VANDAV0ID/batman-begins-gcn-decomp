// @match Hud_ApplyHudSnapShot__4XHUDR12XHudSnapShot
// 0x80054BD8, 44 bytes: XHUD::Hud_ApplyHudSnapShot(XHudSnapShot &)
struct XCtrlHudApp;
struct XHUD;
struct XHudSnapShot;
struct XCtrlHudApp {
    void ApplyHudSnapShot(XHudSnapShot &);
};
struct XHUD {
    static void Hud_ApplyHudSnapShot(XHudSnapShot &);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::Hud_ApplyHudSnapShot(XHudSnapShot &a1) {
    ((XCtrlHudApp *)(gpCtrlBatman + 536))->ApplyHudSnapShot(a1);
}
