// @match GenerateCutsceneReaction__18XItemHandler_EnemyUl
// 0x8002C894, 92 bytes: XItemHandler_Enemy::GenerateCutsceneReaction(unsigned long)
struct S_v1;
struct XItem;
struct XItemHandler_Enemy;
struct XReaction;
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x1];
    unsigned char m_9;
    short m_A;
};
struct XItem {
    long RequestReaction(unsigned long);
    void PostReaction(XReaction *);
};
struct XItemHandler_Enemy {
    void GenerateCutsceneReaction(unsigned long);
    XItem *m_0;
};
void XItemHandler_Enemy::GenerateCutsceneReaction(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->RequestReaction(a1);
    if (v1 == 0) {
        return;
    }
    v1->m_9 = 5;
    v1->m_A = 2;
    v1->m_4 = v1->m_0;
    m_0->PostReaction((XReaction *)v1);
}
