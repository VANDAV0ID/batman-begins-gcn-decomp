// @match Active_DoUpdate__19XTrigger_TR_Visible
// 0x80189340, 268 bytes: XTrigger_TR_Visible::Active_DoUpdate(void)
struct EXBaseApp;
struct S_v6;
struct XTrigger;
struct XTrigger_TR_Visible;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_v6 {
    char pad_0[0x104];
    unsigned long m_104;
};
struct XTrigger {
    void DoUpdateCurrPosition(void);
    long CheckDistance(float *);
};
struct XTrigger_TR_Visible {
    long Active_DoUpdate(void);
    long DoVisibleCheck(void);
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x14];
    unsigned long m_80;
    float m_84;
    char pad_88[0x2C];
    float m_B4;
    char pad_B8[0x60];
    unsigned long m_118;
};
long XTrigger_TR_Visible::Active_DoUpdate(void) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    long v5;
    S_v6 *v6;
    float v7;
    float v8;
    float v9;
    float v10;
    float v11;
    v1 = 1;
    if ((m_80 & 8) == 0) {
        v1 = 0;
    }
    if (v1) {
        m_68 |= 4;
    }
    v2 = m_80;
    v3 = 1;
    if ((v2 & 16) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = m_64;
        v5 = 1;
        if ((v4 & 1) == 0) {
            v5 = 0;
        }
        if (v5 == 0) {
            v6 = (S_v6 *)m_118;
            if (v6 != 0 && v6->m_104 != 0) {
                ((XTrigger *)this)->DoUpdateCurrPosition();
            }
            if (((XTrigger *)this)->CheckDistance(0)) {
                goto L15;
            }
        }
        return 1;
L15:;
        v7 = m_B4;
        v8 = EXBaseApp::m_FrameLength;
        v9 = EXBaseApp::m_RenderFrameScale;
        v10 = m_84;
        v11 = v8 * v9 + v7;
        m_B4 = v11;
        if (v11 >= v10) {
            m_B4 = 0.0f;
            if (DoVisibleCheck() == 0) {
                return 1;
            }
        }
    }
    return 3;
}
