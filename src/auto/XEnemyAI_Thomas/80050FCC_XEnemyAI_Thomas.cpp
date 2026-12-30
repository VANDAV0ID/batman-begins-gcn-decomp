// @match __15XEnemyAI_ThomasP21XGameController_Enemy
// 0x80050FCC, 60 bytes: XEnemyAI_Thomas::XEnemyAI_Thomas(XGameController_Enemy *)
struct XEnemyAI_NPC;
struct XEnemyAI_Thomas;
struct XGameController_Enemy;
struct XEnemyAI_NPC {
    XEnemyAI_NPC(XGameController_Enemy *);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAI_Thomas : XEnemyAI_NPC {
    XEnemyAI_Thomas(XGameController_Enemy *);
    virtual void vf_00C(void);
};
XEnemyAI_Thomas::XEnemyAI_Thomas(XGameController_Enemy *a1) : XEnemyAI_NPC(a1) {
}
