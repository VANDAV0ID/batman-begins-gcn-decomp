// @match DoDelayedStart__23XItemHandler_Helicopter
// 0x80131990, 96 bytes: XItemHandler_Helicopter::DoDelayedStart(void)
struct EXBaseApp;
struct S_v2;
struct XItemHandler_Helicopter;
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned short m_C;
    char pad_E[0x74];
    unsigned char m_82;
};
struct XItemHandler_Helicopter {
    void DoDelayedStart(void);
    unsigned long m_0;
    char pad_4[0x3E4];
    unsigned long m_3E8;
    unsigned long m_3EC;
    char pad_3F0[0x8];
    float m_3F8;
};
void XItemHandler_Helicopter::DoDelayedStart(void) {
    float v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    v1 = m_3F8;
    if (v1 > 0.0f) {
        m_3F8 = v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
        return;
    }
    v2 = (S_v2 *)m_0;
    v3 = 1;
    v2->m_82 = 0;
    v2->m_C |= 1;
    v4 = m_3E8;
    if (v3 == v4) {
        return;
    }
    m_3EC = v4;
    m_3E8 = v3;
}
