// @match GetDefendAnimation__14XEnemyAI_Ninja
// 0x800505C0, 152 bytes: XEnemyAI_Ninja::GetDefendAnimation(void)
struct S_XEnemyAI_Ninja_4D0;
struct S_v1;
struct XEnemyAI;
struct XEnemyAI_Ninja;
struct S_XEnemyAI_Ninja_4D0 {
    unsigned long m_0;
};
struct S_v1 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetDefendAnimation(void);
};
struct XEnemyAI_Ninja {
    long GetDefendAnimation(void);
    char pad_0[0x53];
    unsigned char m_53;
    char pad_54[0x47C];
    S_XEnemyAI_Ninja_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
long XEnemyAI_Ninja::GetDefendAnimation(void) {
    S_v1 *v1;
    long v2;
    unsigned char v3;
    v1 = (S_v1 *)m_4D0;
    v1->m_0 |= 1;
    if (m_5E8) {
        v2 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v2 = 0;
        }
        if (v2 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetDefendAnimation();
L5:;
    v3 = m_53;
    switch (v3) {
    case 2:
    default:
        return 54;
    case 1:
        return 57;
    case 3:
        return 58;
    }
}
