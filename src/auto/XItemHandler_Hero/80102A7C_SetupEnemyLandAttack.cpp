// @match SetupEnemyLandAttack__17XItemHandler_Hero
// 0x80102A7C, 104 bytes: XItemHandler_Hero::SetupEnemyLandAttack(void)
struct S_v1;
struct XItemHandler_Enemy;
struct XItemHandler_Hero;
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler_Enemy *m_14C;
};
struct XItemHandler_Enemy {
    void GenerateCutsceneReaction(unsigned long);
};
struct XItemHandler_Hero {
    void SetupEnemyLandAttack(void);
    char pad_0[0x11A8];
    unsigned long m_11A8;
    char pad_11AC[0x20];
    unsigned long m_11CC;
    char pad_11D0[0x20];
    float m_11F0;
    char pad_11F4[0x10C];
    unsigned long m_1300;
    char pad_1304[0x86C];
    unsigned long m_1B70;
};
void XItemHandler_Hero::SetupEnemyLandAttack(void) {
    S_v1 *v1;
    m_1300 = 2;
    v1 = (S_v1 *)m_1B70;
    if (v1 == 0) {
        return;
    }
    v1->m_14C->GenerateCutsceneReaction(0x600A000C);
    m_11F0 = 3.5f;
    m_11CC = m_1B70;
    m_11A8 = 1;
}
