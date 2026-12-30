// @match __18XEnemyAI_BerserkerP21XGameController_Enemy
// 0x8004A4FC, 76 bytes: XEnemyAI_Berserker::XEnemyAI_Berserker(XGameController_Enemy *)
struct S_XGameController_Enemy_108;
struct XEnemyAIGeneric;
struct XEnemyAI_Berserker;
struct XGameController_Enemy;
struct S_XGameController_Enemy_108 {
    char pad_0[0x1C8];
    unsigned long m_1C8;
};
struct XGameController_Enemy {
    char pad_0[0x108];
    S_XGameController_Enemy_108 *m_108;
};
struct XEnemyAIGeneric {
    XEnemyAIGeneric(XGameController_Enemy *);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAI_Berserker : XEnemyAIGeneric {
    XEnemyAI_Berserker(XGameController_Enemy *);
    virtual void vf_00C(void);
};
XEnemyAI_Berserker::XEnemyAI_Berserker(XGameController_Enemy *a1) : XEnemyAIGeneric(a1) {
    a1->m_108->m_1C8 = 8703;
}
