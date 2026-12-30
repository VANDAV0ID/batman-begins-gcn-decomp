// @match SendTriggerMessage__8XItemEnvP8XTriggerUl
// 0x8014D018, 140 bytes: XItemEnv::SendTriggerMessage(XTrigger *, unsigned long)
struct XItemEnv;
struct XTrigger;
struct XItemEnv {
    void SendTriggerMessage(XTrigger *, unsigned long);
    void ActivateTrigger(XTrigger *);
    void SuspendTrigger(XTrigger *);
};
struct XTrigger_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual long HandleMessages(unsigned long);
};
struct XTrigger : XTrigger_base {
    char pad_C[0x5C];
    unsigned long m_68;
};
void XItemEnv::SendTriggerMessage(XTrigger *a1, unsigned long a2) {
    long v1;
    long v2;
    v1 = 1;
    if ((a1->m_68 & 2) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v2 = a1->HandleMessages(a2);
    if (v2 != 1) {
        if (v2 != 2) {
            return;
        }
        ActivateTrigger(a1);
        return;
    }
    SuspendTrigger(a1);
}
