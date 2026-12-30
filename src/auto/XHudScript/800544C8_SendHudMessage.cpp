// @match SendHudMessage__10XHudScriptUlUlUlP8XTrigger
// 0x800544C8, 76 bytes: XHudScript::SendHudMessage(unsigned long, unsigned long, unsigned long, XTrigger *)
struct XCtrlHudApp;
struct XHudScript;
struct XTrigger;
struct XCtrlHudApp {
    void SendHudMessage(unsigned long, unsigned long, unsigned long, XTrigger *);
};
struct XHudScript {
    static void SendHudMessage(unsigned long, unsigned long, unsigned long, XTrigger *);
};
extern "C" unsigned long gpCtrlBatman;
void XHudScript::SendHudMessage(unsigned long a1, unsigned long a2, unsigned long a3, XTrigger *a4) {
    unsigned long v1;
    v1 = gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    ((XCtrlHudApp *)(v1 + 536))->SendHudMessage(a1, a2, a3, a4);
}
