// @match AdjustAbilityEffect__17XItemHandler_HeroUlf
// 0x8010B154, 132 bytes: XItemHandler_Hero::AdjustAbilityEffect(unsigned long, float)
struct EXBaseApp;
struct XItemHandler_Hero;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct XItemHandler_Hero {
    void AdjustAbilityEffect(unsigned long, float);
    char pad_0[0x12B8];
    float m_12B8;
    float m_12BC;
    unsigned long m_12C0;
    unsigned char m_12C4;
};
void XItemHandler_Hero::AdjustAbilityEffect(unsigned long a1, float a2) {
    float v1;
    float v2;
    long v3;
    if (a1 != m_12C0) {
        return;
    }
    if (a1 == 0x46410001) {
        return;
    }
    v1 = m_12B8;
    v2 = 0.0f;
    v3 = 0;
    if (a2 > v1) {
        v2 = v1;
        v3 = 1;
        m_12B8 = a2;
    } else {
        if (m_12C4 == 0) {
            m_12B8 = EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale + v1;
        }
    }
    if (v3 == 0) {
        return;
    }
    if (!(a2 > m_12BC) && !(v2 < a2)) {
        return;
    }
    m_12BC = a2;
}
