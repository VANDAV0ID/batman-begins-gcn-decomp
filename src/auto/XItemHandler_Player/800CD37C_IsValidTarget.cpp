// @match IsValidTarget__19XItemHandler_PlayerP5XItem
// 0x800CD37C, 112 bytes: XItemHandler_Player::IsValidTarget(XItem *)
struct S_v1;
struct XEnemyHelper;
struct XItem;
struct XItemAnimator_CutScene;
struct XItemHandler_Player;
struct S_v1 {
    char pad_0[0x31C];
    unsigned long m_31C;
};
struct XEnemyHelper {
    static long GetHandler(XItem *);
};
struct XItemAnimator_CutScene {
    static long FindActorFromItem(XItem *, XItemAnimator_CutScene **);
};
struct XItemHandler_Player {
    long IsValidTarget(XItem *);
};
long IsItemInGroup(XItem *, unsigned long);
long XItemHandler_Player::IsValidTarget(XItem *a1) {
    S_v1 *v1;
    if (IsItemInGroup(a1, 6)) {
        v1 = (S_v1 *)XItemAnimator_CutScene::FindActorFromItem(a1, 0);
        if (v1 != 0 && (v1->m_31C & 128) != 0) {
            return 0;
        }
        return XEnemyHelper::GetHandler(a1);
    }
    return 0;
}
