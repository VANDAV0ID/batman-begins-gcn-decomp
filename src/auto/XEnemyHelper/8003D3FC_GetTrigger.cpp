// @match GetTrigger__12XEnemyHelperP19XBaseGameController
// 0x8003D3FC, 36 bytes: XEnemyHelper::GetTrigger(XBaseGameController *)
struct S_XBaseGameController_0;
struct XBaseGameController;
struct XEnemyHelper;
struct S_XBaseGameController_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct XBaseGameController {
    S_XBaseGameController_0 *m_0;
};
struct XEnemyHelper {
    static unsigned long GetTrigger(XBaseGameController *);
};
unsigned long XEnemyHelper::GetTrigger(XBaseGameController *a1) {
    if (a1 != 0 && a1->m_0 != 0) {
        return a1->m_0->m_154;
    }
    return 0;
}
