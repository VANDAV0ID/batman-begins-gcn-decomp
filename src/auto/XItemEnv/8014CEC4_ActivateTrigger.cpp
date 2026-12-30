// @match ActivateTrigger__8XItemEnvP8XTrigger
// 0x8014CEC4, 136 bytes: XItemEnv::ActivateTrigger(XTrigger *)
struct XItemEnv;
struct XTrigger;
struct XItemEnv {
    void ActivateTrigger(XTrigger *);
};
struct XTrigger {
    void Activated(void);
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
};
void XItemEnv::ActivateTrigger(XTrigger *a1) {
    unsigned long v1;
    long v2;
    long v3;
    long v4;
    v1 = a1->m_68;
    v2 = 1;
    if ((v1 & 2) == 0) {
        v2 = 0;
    }
    if (v2) {
        return;
    }
    v3 = 1;
    if ((v1 & 1) == 0) {
        v3 = 0;
    }
    if (v3) {
        return;
    }
    v4 = 1;
    if ((a1->m_64 & 2) == 0) {
        v4 = 0;
    }
    if (v4) {
        a1->m_68 = v1 | 4;
    }
    a1->m_68 |= 1;
    a1->Activated();
}
