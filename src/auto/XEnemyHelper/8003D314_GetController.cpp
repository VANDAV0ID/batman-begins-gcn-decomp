// @match GetController__12XEnemyHelperP5XItem
// 0x8003D314, 56 bytes: XEnemyHelper::GetController(XItem *)
struct S_v1;
struct XBaseGameController;
struct XEnemyHelper;
struct XItem;
struct S_v1 {
    char pad_0[0x3E0];
    XBaseGameController *m_3E0;
};
struct XEnemyHelper {
    static long GetController(XItem *);
    static long GetHandler(XItem *);
    static long GetController(XBaseGameController *);
};
long XEnemyHelper::GetController(XItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XEnemyHelper::GetHandler(a1);
    if (v1) {
        return XEnemyHelper::GetController(v1->m_3E0);
    }
    return 0;
}
