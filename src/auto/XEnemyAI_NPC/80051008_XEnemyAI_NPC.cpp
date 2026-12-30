// @match __12XEnemyAI_NPCP21XGameController_Enemy
// 0x80051008, 60 bytes: XEnemyAI_NPC::XEnemyAI_NPC(XGameController_Enemy *)
struct XEnemyAIGeneric;
struct XEnemyAI_NPC;
struct XGameController_Enemy;
struct XEnemyAIGeneric {
    XEnemyAIGeneric(XGameController_Enemy *);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAI_NPC : XEnemyAIGeneric {
    XEnemyAI_NPC(XGameController_Enemy *);
    virtual void vf_00C(void);
};
XEnemyAI_NPC::XEnemyAI_NPC(XGameController_Enemy *a1) : XEnemyAIGeneric(a1) {
}
