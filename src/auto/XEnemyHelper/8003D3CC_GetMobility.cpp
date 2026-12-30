// @match GetMobility__12XEnemyHelperP21XGameController_Enemy
// 0x8003D3CC, 24 bytes: XEnemyHelper::GetMobility(XGameController_Enemy *)
struct XEnemyHelper;
struct XGameController_Enemy;
struct XEnemyHelper {
    static unsigned long GetMobility(XGameController_Enemy *);
};
struct XGameController_Enemy {
    char pad_0[0x114];
    unsigned long m_114;
};
unsigned long XEnemyHelper::GetMobility(XGameController_Enemy *a1) {
    if (a1) {
        return a1->m_114;
    }
    return 0;
}
