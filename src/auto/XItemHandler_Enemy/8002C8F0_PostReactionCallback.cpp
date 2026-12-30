// @match PostReactionCallback__18XItemHandler_EnemyP5XItemP9XReaction
// 0x8002C8F0, 108 bytes: XItemHandler_Enemy::PostReactionCallback(XItem *, XReaction *)
struct S_v1;
struct XEnemyHelper;
struct XItem;
struct XItemHandler;
struct XItemHandler_Enemy;
struct XReaction;
struct S_v1 {
    char pad_0[0x40C];
    unsigned long m_40C;
    unsigned long m_410;
};
struct XEnemyHelper {
    static long GetHandler(XItem *);
};
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Enemy {
    static void PostReactionCallback(XItem *, XReaction *);
};
struct XReaction {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x68];
    unsigned long m_80;
};
void XItemHandler_Enemy::PostReactionCallback(XItem *a1, XReaction *a2) {
    S_v1 *v1;
    unsigned long v2;
    if (a2->m_14 != 0x60000001) {
        return;
    }
    v1 = (S_v1 *)XEnemyHelper::GetHandler(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_410;
    if (v2) {
        ((XItemHandler *)v1)->StartSound(v2, -1, 0);
    }
    a2->m_80 = v1->m_40C;
}
