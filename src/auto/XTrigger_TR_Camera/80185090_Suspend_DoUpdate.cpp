// @match Suspend_DoUpdate__18XTrigger_TR_Camera
// 0x80185090, 168 bytes: XTrigger_TR_Camera::Suspend_DoUpdate(void)
struct S_v1;
struct XTrigger;
struct XTrigger_TR_Camera;
struct S_v1 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
};
struct XTrigger_TR_Camera {
    long Suspend_DoUpdate(void);
    void CreateItem(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x14];
    unsigned long m_7C;
    char pad_80[0x34];
    float m_B4;
    char pad_B8[0x60];
    unsigned long m_118;
};
long XTrigger_TR_Camera::Suspend_DoUpdate(void) {
    S_v1 *v1;
    long v2;
    long v3;
    v1 = (S_v1 *)m_118;
    if (v1 != 0 && v1->m_104 != 0) {
        ((XTrigger *)this)->DoUpdateCurrPosition();
    }
    v2 = 1;
    if ((m_64 & 1) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        v3 = 1;
        if ((m_7C & 0x80000000) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            goto L10;
        }
    }
    return 3;
L10:;
    if (!(m_B4 > 0.0f)) {
        return 3;
    }
    CreateItem();
    return 2;
}
