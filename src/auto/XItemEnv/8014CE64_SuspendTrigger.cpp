// @match SuspendTrigger__8XItemEnvP8XTrigger
// 0x8014CE64, 96 bytes: XItemEnv::SuspendTrigger(XTrigger *)
struct XItemEnv;
struct XTrigger;
struct XItemEnv {
    void SuspendTrigger(XTrigger *);
};
struct XTrigger {
    void Suspended(void);
    char pad_0[0x68];
    unsigned long m_68;
};
void XItemEnv::SuspendTrigger(XTrigger *a1) {
    unsigned long v1;
    long v2;
    long v3;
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
    if (v3 == 0) {
        return;
    }
    a1->m_68 = v1 & -2;
    a1->Suspended();
}
