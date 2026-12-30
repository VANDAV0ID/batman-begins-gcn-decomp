// @match GetEnemyAI__17XItemHandler_HeroP5XItem
// 0x80103EC4, 80 bytes: XItemHandler_Hero::GetEnemyAI(XItem *)
struct XEnemyHelper;
struct XItem;
struct XItemHandler_Hero;
struct XEnemyHelper {
    static long GetAI(XItem *);
};
struct XItemHandler_Hero {
    long GetEnemyAI(XItem *);
};
long IsItemInGroup(XItem *, unsigned long);
long XItemHandler_Hero::GetEnemyAI(XItem *a1) {
    if (a1 != 0 && IsItemInGroup(a1, 6) != 0) {
        return XEnemyHelper::GetAI(a1);
    }
    return 0;
}
