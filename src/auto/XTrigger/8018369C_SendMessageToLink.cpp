// @match SendMessageToLink__8XTriggerUlUl
// 0x8018369C, 48 bytes: XTrigger::SendMessageToLink(unsigned long, unsigned long)
struct XTrigger;
struct XTriggerDebug;
struct XTrigger {
    void SendMessageToLink(unsigned long, unsigned long);
    char pad_0[0xDC];
    unsigned long m_DC[1];
};
struct XTriggerDebug {
    static void SendTriggerMessage(XTrigger *, unsigned long);
};
void XTrigger::SendMessageToLink(unsigned long a1, unsigned long a2) {
    XTriggerDebug::SendTriggerMessage((XTrigger *)m_DC[a1], a2);
}
