// @match Active_DoUpdate__17XTrigger_TR_Timer
// 0x80183D10, 212 bytes: XTrigger_TR_Timer::Active_DoUpdate(void)
struct EXBaseApp;
struct XTrigger;
struct XTrigger_TR_Timer;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_Timer {
    long Active_DoUpdate(void);
    void ResetTimer(void);
    char pad_0[0x64];
    unsigned long m_64;
    unsigned long m_68;
    char pad_6C[0x18];
    unsigned long m_84;
    char pad_88[0x10];
    float m_98;
};
long XTrigger_TR_Timer::Active_DoUpdate(void) {
    long v1;
    float v2;
    long v3;
    unsigned long v4;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 1;
    }
    if (((XTrigger *)this)->CheckDistance(0) == 0) {
        return 1;
    }
    v2 = m_98 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    m_98 = v2;
    if (v2 <= 0.0f) {
        v3 = 1;
        v4 = m_84;
        m_68 |= 4;
        if ((v4 & 1) == 0) {
            v3 = 0;
        }
        if (v3 == 0) {
            m_84 = v4 | 0x80000000;
            return 1;
        }
        ResetTimer();
    }
    return 3;
}
