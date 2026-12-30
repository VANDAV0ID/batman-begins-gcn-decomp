// @match SetupGrappleLoop__17XItemHandler_Hero
// 0x8010A47C, 164 bytes: XItemHandler_Hero::SetupGrappleLoop(void)
struct EXBaseApp;
struct S_XItemHandler_Hero_0;
struct S_XItemHandler_Hero_1BB0;
struct S_v1;
struct XEnemyAI;
struct XItemHandler;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_FrameLength;
};
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_XItemHandler_Hero_1BB0 {
    char pad_0[0x14C];
    XItemHandler *m_14C;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xA2];
    float m_A8;
    float m_AC;
};
struct XEnemyAI {
    static void DisableAttacks(signed char);
};
struct XItemHandler {
    long StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void SetupGrappleLoop(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0xD5C];
    unsigned long m_11D0;
    char pad_11D4[0x9DC];
    S_XItemHandler_Hero_1BB0 *m_1BB0;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGrappleLoop(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 |= 2;
    v1->m_A8 = v1->m_AC * EXBaseApp::m_FrameLength;
    XEnemyAI::DisableAttacks(0);
    ((XItemHandler_Player *)this)->SetupAnim(0x900027C);
    m_470 = 184;
    m_1BB0->m_14C->StartSound(0x1AF001BB, -1, 0);
    m_11D0 = ((XItemHandler *)this)->StartSound(0x1AF001BF, -1, 0);
}
