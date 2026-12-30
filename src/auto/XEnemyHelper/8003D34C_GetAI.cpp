// @match GetAI__12XEnemyHelperP5XItem
// 0x8003D34C, 52 bytes: XEnemyHelper::GetAI(XItem *)
struct XEnemyHelper;
struct XItem;
struct XItemHandler_Enemy;
struct XEnemyHelper {
    static long GetAI(XItem *);
    static long GetHandler(XItem *);
    static long GetAI(XItemHandler_Enemy *);
};
long XEnemyHelper::GetAI(XItem *a1) {
    XItemHandler_Enemy *v1;
    v1 = (XItemHandler_Enemy *)XEnemyHelper::GetHandler(a1);
    if (v1 == 0) {
        return 0;
    }
    return XEnemyHelper::GetAI(v1);
}
