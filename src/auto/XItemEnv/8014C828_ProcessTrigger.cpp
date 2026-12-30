// @match ProcessTrigger__8XItemEnvP8XTrigger
// 0x8014C828, 368 bytes: XItemEnv::ProcessTrigger(XTrigger *)
struct S_XTrigger_8;
struct S_v10;
struct XItemEnv;
struct XTrigger;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct S_XTrigger_8 {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
struct S_v10 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XItemEnv {
    void ProcessTrigger(XTrigger *);
    void DoTriggerLinks(XTrigger *);
    void ActivateTrigger(XTrigger *);
    void SuspendTrigger(XTrigger *);
};
struct XTrigger {
    void Update(void);
    char pad_0[0x8];
    S_XTrigger_8 *m_8;
    char pad_C[0x5C];
    unsigned long m_68;
    char pad_6C[0xA4];
    unsigned long m_110;
};
void XItemEnv::ProcessTrigger(XTrigger *a1) {
    unsigned long v1;
    XTrigger *v4;
    long v6;
    S_v10 *v10;
    XTrigger *v11;
    v1 = a1->m_68;
    if (IsSet(v1, 2)) {
        return;
    }
    if (IsSet(v1, 1)) {
        v4 = a1;
        v6 = ((long (*)(char *))a1->m_8->m_10)((char *)v4);
    } else {
        v4 = a1;
        v6 = ((long (*)(char *))a1->m_8->m_14)((char *)v4);
    }
    if (IsSet(a1->m_68, 4)) {
        DoTriggerLinks(a1);
    }
    switch ((unsigned long)v6) {
    case 2:
        ActivateTrigger(a1);
        break;
    case 1:
        SuspendTrigger(a1);
        break;
    case 0:
        SuspendTrigger(a1);
        a1->m_68 |= 2;
        break;
    default:
        if (IsSet(a1->m_68, 1) == 0) {
            break;
        }
        a1->Update();
    }
    if (IsSet(a1->m_68, 1) == 0) {
        return;
    }
    v10 = (S_v10 *)a1->m_110;
    while (v10) {
        v11 = (XTrigger *)v10->m_8;
        if (v11) {
            ProcessTrigger(v11);
        }
        v10 = (S_v10 *)v10->m_4;
    }
}
