// @match GetVision__12XEnemyHelperP21XGameController_Enemy
// 0x8003D3B4, 24 bytes: XEnemyHelper::GetVision(XGameController_Enemy *)
struct XEnemyHelper;
struct XGameController_Enemy;
struct XEnemyHelper {
    static unsigned long GetVision(XGameController_Enemy *);
};
struct XGameController_Enemy {
    char pad_0[0x110];
    unsigned long m_110;
};
unsigned long XEnemyHelper::GetVision(XGameController_Enemy *a1) {
    if (a1) {
        return a1->m_110;
    }
    return 0;
}
