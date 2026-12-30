// @match GetAlternateMobility__12XEnemyHelperP21XGameController_Enemy
// 0x8003D3E4, 24 bytes: XEnemyHelper::GetAlternateMobility(XGameController_Enemy *)
struct XEnemyHelper;
struct XGameController_Enemy;
struct XEnemyHelper {
    static unsigned long GetAlternateMobility(XGameController_Enemy *);
};
struct XGameController_Enemy {
    char pad_0[0x118];
    unsigned long m_118;
};
unsigned long XEnemyHelper::GetAlternateMobility(XGameController_Enemy *a1) {
    if (a1) {
        return a1->m_118;
    }
    return 0;
}
