// @match __14XEnemyAI_CraneP21XGameController_Enemy
// 0x80050F58, 60 bytes: XEnemyAI_Crane::XEnemyAI_Crane(XGameController_Enemy *)
struct XEnemyAIGeneric;
struct XEnemyAI_Crane;
struct XGameController_Enemy;
struct XEnemyAIGeneric {
    XEnemyAIGeneric(XGameController_Enemy *);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAI_Crane : XEnemyAIGeneric {
    XEnemyAI_Crane(XGameController_Enemy *);
    virtual void vf_00C(void);
};
XEnemyAI_Crane::XEnemyAI_Crane(XGameController_Enemy *a1) : XEnemyAIGeneric(a1) {
}
