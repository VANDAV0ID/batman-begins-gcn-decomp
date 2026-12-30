// @match PostStateChangedReaction__8XEnemyAIUl
// 0x80034ED4, 100 bytes: XEnemyAI::PostStateChangedReaction(unsigned long)
struct S_XEnemyAI_14;
struct S_v2;
struct XEnemyAI;
struct XItem;
struct XReaction;
struct S_XEnemyAI_14 {
    unsigned long m_0;
};
struct S_v2 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x1];
    unsigned char m_9;
    short m_A;
};
struct XEnemyAI {
    void PostStateChangedReaction(unsigned long);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
struct XItem {
    long RequestReaction(unsigned long);
    void PostReaction(XReaction *);
};
void XEnemyAI::PostStateChangedReaction(unsigned long a1) {
    XItem *v1;
    S_v2 *v2;
    v1 = (XItem *)m_14->m_0;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->RequestReaction(a1);
    if (v2 == 0) {
        return;
    }
    v2->m_9 = 5;
    v2->m_4 = v2->m_0;
    v2->m_A = -1;
    v1->PostReaction((XReaction *)v2);
}
