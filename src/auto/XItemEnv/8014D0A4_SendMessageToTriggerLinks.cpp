// @match SendMessageToTriggerLinks__8XItemEnvP8XTriggerUl
// 0x8014D0A4, 176 bytes: XItemEnv::SendMessageToTriggerLinks(XTrigger *, unsigned long)
struct S_v2;
struct XItemEnv;
struct XTrigger;
struct S_v2_base {
    char pad_0[0x8];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual long vf_018(long);
};
struct S_v2 : S_v2_base {
    char pad_C[0x5C];
    unsigned long m_68;
};
struct XItemEnv {
    void SendMessageToTriggerLinks(XTrigger *, unsigned long);
    void ActivateTrigger(XTrigger *);
    void SuspendTrigger(XTrigger *);
};
struct XTrigger {
    long GetLinkTrigger(unsigned long) const;
};
void XItemEnv::SendMessageToTriggerLinks(XTrigger *a1, unsigned long a2) {
    long v1;
    S_v2 *v2;
    long v3;
    long v4;
    unsigned long v5;
    v1 = 0;
    do {
        v2 = (S_v2 *)a1->GetLinkTrigger(v1);
        v3 = 1;
        v1 = v1 + 1;
        if (v2) {
            if ((v2->m_68 & 2) == 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                v4 = v2->vf_018(a2);
                if (v4 != 1) {
                    if (v4 != 2) {
                        goto L9;
                    }
                    ActivateTrigger((XTrigger *)v2);
                } else {
                    SuspendTrigger((XTrigger *)v2);
                }
            }
        }
L9:;
        v5 = 7;
    } while ((unsigned long)v1 < v5);
}
