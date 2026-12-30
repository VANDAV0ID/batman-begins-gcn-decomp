// @match ProcessPreloadTriggers__8XItemEnv
// 0x8014C998, 168 bytes: XItemEnv::ProcessPreloadTriggers(void)
struct EXBaseApp;
struct XItemEnv;
struct XTrigger;
struct EXBaseApp {
    static float m_FrameLength;
};
struct XItemEnv {
    signed char ProcessPreloadTriggers(void);
    void ProcessTrigger(XTrigger *);
    char pad_0[0xB0];
    unsigned long m_B0;
    char pad_B4[0x20];
    float m_D4;
};
struct XTrigger {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x54];
    unsigned long m_5C;
    char pad_60[0xB8];
    unsigned long m_118;
    char pad_11C[0x24];
    unsigned long m_140;
};
signed char XItemEnv::ProcessPreloadTriggers(void) {
    float v1;
    long v2;
    XTrigger *v3;
    v1 = m_D4;
    v2 = 0;
    v3 = (XTrigger *)m_B0;
    if (v1 > 0.0f) {
        m_D4 = v1 - EXBaseApp::m_FrameLength;
    }
    if (v3) {
        do {
            if (v3->m_118 == 0 && v3->m_5C == 0x1F000059) {
                ProcessTrigger(v3);
                v2 = v2 | v3->m_140;
            }
            if (v3 == 0) {
                break;
            }
            v3 = (XTrigger *)v3->m_4;
        } while (v3);
    }
    return v2 == 0;
}
