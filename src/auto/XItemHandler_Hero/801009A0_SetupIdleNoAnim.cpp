// @match SetupIdleNoAnim__17XItemHandler_Hero
// 0x801009A0, 140 bytes: XItemHandler_Hero::SetupIdleNoAnim(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Hero {
    long SetupIdleNoAnim(void);
    void SetupCombatIdleNoAnim(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x3FC];
    unsigned char m_870;
    char pad_871[0x2A7];
    unsigned long m_B18;
    char pad_B1C[0x1054];
    unsigned long m_1B70;
};
long XItemHandler_Hero::SetupIdleNoAnim(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 &= 64765;
    if (m_1B70) {
        SetupCombatIdleNoAnim();
        return 0;
    }
    m_470 = 1;
    m_B18 = 1;
    if (m_870 == 0) {
        v1->m_A8 = -v1->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
        v1->m_4 &= -2;
    }
    return 1;
}
