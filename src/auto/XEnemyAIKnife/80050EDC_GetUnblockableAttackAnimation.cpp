// @match GetUnblockableAttackAnimation__13XEnemyAIKnifeUl
// 0x80050EDC, 124 bytes: XEnemyAIKnife::GetUnblockableAttackAnimation(unsigned long)
struct S_XEnemyAIKnife_4D0;
struct XEnemyAI;
struct XEnemyAIKnife;
struct S_XEnemyAIKnife_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetUnblockableAttackAnimation(unsigned long);
};
struct XEnemyAIKnife {
    long GetUnblockableAttackAnimation(unsigned long);
    char pad_0[0x4D0];
    S_XEnemyAIKnife_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
long XEnemyAIKnife::GetUnblockableAttackAnimation(unsigned long a1) {
    long v1;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetUnblockableAttackAnimation(a1);
L5:;
    switch (a1) {
    case 0:
        return 137;
    case 1:
    default:
        return 156;
    case 2:
        return 174;
    }
}
