// @match Hud_CreateHudSnapShot__4XHUDR12XHudSnapShot
// 0x80054BAC, 44 bytes: XHUD::Hud_CreateHudSnapShot(XHudSnapShot &)
struct XCtrlHudApp;
struct XHUD;
struct XHudSnapShot;
struct XCtrlHudApp {
    void CreateHudSnapShot(XHudSnapShot &);
};
struct XHUD {
    static void Hud_CreateHudSnapShot(XHudSnapShot &);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::Hud_CreateHudSnapShot(XHudSnapShot &a1) {
    ((XCtrlHudApp *)(gpCtrlBatman + 536))->CreateHudSnapShot(a1);
}
