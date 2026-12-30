// @match GetUnblockableAttackAnimation__11XEnemyAIBatUl
// 0x80045D60, 124 bytes: XEnemyAIBat::GetUnblockableAttackAnimation(unsigned long)
struct S_XEnemyAIBat_4D0;
struct XEnemyAI;
struct XEnemyAIBat;
struct S_XEnemyAIBat_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetUnblockableAttackAnimation(unsigned long);
};
struct XEnemyAIBat {
    long GetUnblockableAttackAnimation(unsigned long);
    char pad_0[0x4D0];
    S_XEnemyAIBat_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
long XEnemyAIBat::GetUnblockableAttackAnimation(unsigned long a1) {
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
        return 136;
    case 1:
    default:
        return 155;
    case 2:
        return 173;
    }
}
