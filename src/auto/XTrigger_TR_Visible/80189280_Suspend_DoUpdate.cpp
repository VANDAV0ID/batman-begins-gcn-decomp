// @match Suspend_DoUpdate__19XTrigger_TR_Visible
// 0x80189280, 192 bytes: XTrigger_TR_Visible::Suspend_DoUpdate(void)
struct EXBaseApp;
struct S_v2;
struct XTrigger;
struct XTrigger_TR_Visible;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_v2 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
    long CheckDistance(float *);
};
struct XTrigger_TR_Visible {
    long Suspend_DoUpdate(void);
    long DoVisibleCheck(void);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x1C];
    float m_84;
    char pad_88[0x2C];
    float m_B4;
    char pad_B8[0x60];
    unsigned long m_118;
};
long XTrigger_TR_Visible::Suspend_DoUpdate(void) {
    long v1;
    S_v2 *v2;
    float v3;
    float v4;
    float v5;
    float v6;
    float v7;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        v2 = (S_v2 *)m_118;
        if (v2 != 0 && v2->m_104 != 0) {
            ((XTrigger *)this)->DoUpdateCurrPosition();
        }
        if (((XTrigger *)this)->CheckDistance(0)) {
            v3 = m_B4;
            v4 = EXBaseApp::m_FrameLength;
            v5 = EXBaseApp::m_RenderFrameScale;
            v6 = m_84;
            v7 = v4 * v5 + v3;
            m_B4 = v7;
            if (v7 >= v6) {
                m_B4 = 0.0f;
                if (DoVisibleCheck()) {
                    return 2;
                }
            }
        }
    }
    return 3;
}
