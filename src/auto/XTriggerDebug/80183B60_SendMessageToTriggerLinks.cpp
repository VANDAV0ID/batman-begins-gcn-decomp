// @match SendMessageToTriggerLinks__13XTriggerDebugP8XTriggerUl
// 0x80183B60, 48 bytes: XTriggerDebug::SendMessageToTriggerLinks(XTrigger *, unsigned long)
struct XItemEnv;
struct XTrigger;
struct XTriggerDebug;
struct XItemEnv {
    void SendMessageToTriggerLinks(XTrigger *, unsigned long);
};
struct XTriggerDebug {
    static void SendMessageToTriggerLinks(XTrigger *, unsigned long);
};
extern "C" char gTheItemEnv[];
void XTriggerDebug::SendMessageToTriggerLinks(XTrigger *a1, unsigned long a2) {
    ((XItemEnv *)gTheItemEnv)->SendMessageToTriggerLinks(a1, a2);
}
