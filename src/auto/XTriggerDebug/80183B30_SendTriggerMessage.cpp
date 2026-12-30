// @match SendTriggerMessage__13XTriggerDebugP8XTriggerUl
// 0x80183B30, 48 bytes: XTriggerDebug::SendTriggerMessage(XTrigger *, unsigned long)
struct XItemEnv;
struct XTrigger;
struct XTriggerDebug;
struct XItemEnv {
    void SendTriggerMessage(XTrigger *, unsigned long);
};
struct XTriggerDebug {
    static void SendTriggerMessage(XTrigger *, unsigned long);
};
extern "C" char gTheItemEnv[];
void XTriggerDebug::SendTriggerMessage(XTrigger *a1, unsigned long a2) {
    ((XItemEnv *)gTheItemEnv)->SendTriggerMessage(a1, a2);
}
