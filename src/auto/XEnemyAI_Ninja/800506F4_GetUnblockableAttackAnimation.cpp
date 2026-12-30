// @match GetUnblockableAttackAnimation__14XEnemyAI_NinjaUl
// 0x800506F4, 124 bytes: XEnemyAI_Ninja::GetUnblockableAttackAnimation(unsigned long)
struct S_XEnemyAI_Ninja_4D0;
struct XEnemyAI;
struct XEnemyAI_Ninja;
struct S_XEnemyAI_Ninja_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetUnblockableAttackAnimation(unsigned long);
};
struct XEnemyAI_Ninja {
    long GetUnblockableAttackAnimation(unsigned long);
    char pad_0[0x4D0];
    S_XEnemyAI_Ninja_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
long XEnemyAI_Ninja::GetUnblockableAttackAnimation(unsigned long a1) {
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
        return 138;
    case 1:
    default:
        return 157;
    case 2:
        return 175;
    }
}
