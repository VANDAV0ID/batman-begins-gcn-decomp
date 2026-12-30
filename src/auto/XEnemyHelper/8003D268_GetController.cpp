// @match GetController__12XEnemyHelperP18XItemHandler_Enemy
// 0x8003D268, 52 bytes: XEnemyHelper::GetController(XItemHandler_Enemy *)
struct XBaseGameController;
struct XEnemyHelper;
struct XItemHandler_Enemy;
struct XEnemyHelper {
    static long GetController(XItemHandler_Enemy *);
    static long GetController(XBaseGameController *);
};
struct XItemHandler_Enemy {
    char pad_0[0x3E0];
    XBaseGameController *m_3E0;
};
long XEnemyHelper::GetController(XItemHandler_Enemy *a1) {
    if (a1) {
        return XEnemyHelper::GetController(a1->m_3E0);
    }
    return 0;
}
