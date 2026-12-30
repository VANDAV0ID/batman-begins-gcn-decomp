// @match HandleMessages__16XTrigger_TR_LinkUl
// 0x801849C8, 156 bytes: XTrigger_TR_Link::HandleMessages(unsigned long)
struct S_v2;
struct XTrigger;
struct XTriggerDebug;
struct XTrigger_TR_Link;
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x3C];
    unsigned long m_40;
    char pad_44[0x1C];
    unsigned long m_60;
};
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
    long GetLinkTrigger(unsigned long) const;
};
struct XTriggerDebug {
    static void SendTriggerMessage(XTrigger *, unsigned long);
};
struct XTrigger_TR_Link {
    long HandleMessages(unsigned long);
};
long XTrigger_TR_Link::HandleMessages(unsigned long a1) {
    long v1;
    S_v2 *v2;
    long v3;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    if ((unsigned short)a1 == 16) {
        v1 = 0;
        v2 = (S_v2 *)((char *)this + 124);
        do {
            v3 = 0;
            if (((unsigned long)v1 <= 6 && v2->m_60 != 0) && v2->m_40 != -1) {
                v3 = 1;
            }
            if (v3) {
                XTriggerDebug::SendTriggerMessage((XTrigger *)((XTrigger *)this)->GetLinkTrigger(v1), v2->m_0);
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 4);
        } while ((unsigned long)v1 <= 7);
    }
    return 3;
}
