// @match InitInAir__17XItemHandler_Hero
// 0x800D5E08, 140 bytes: XItemHandler_Hero::InitInAir(void)
struct EXBaseApp;
struct S_v1;
struct S_v2;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_v1 {
    char pad_0[0xD4];
    float m_D4;
    char pad_D8[0x78];
    unsigned long m_150;
};
struct S_v2 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XItemHandler_Hero {
    void InitInAir(void);
    void SetupFall(void);
    unsigned long m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x184];
    unsigned long m_5F8;
    char pad_5FC[0x358];
    float m_954;
    char pad_958[0x10C];
    float m_A64;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::InitInAir(void) {
    S_v1 *v1;
    S_v2 *v2;
    m_470 = 2;
    m_A64 = 0.0f;
    SetupFall();
    v1 = (S_v1 *)m_0;
    m_954 = v1->m_D4;
    v2 = (S_v2 *)v1->m_150;
    v2->m_4 &= -2;
    v2->m_A8 = v2->m_AC * (EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale);
    m_5F8 = 9;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
}
