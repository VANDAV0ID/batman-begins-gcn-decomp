// @match GetDefendAnimation__8XEnemyAI
// 0x800324BC, 76 bytes: XEnemyAI::GetDefendAnimation(void)
struct S_v1;
struct XEnemyAI;
struct S_v1 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetDefendAnimation(void);
    char pad_0[0x53];
    unsigned char m_53;
    char pad_54[0x47C];
    unsigned long m_4D0;
};
long XEnemyAI::GetDefendAnimation(void) {
    S_v1 *v1;
    unsigned char v2;
    v1 = (S_v1 *)m_4D0;
    v1->m_0 |= 1;
    v2 = m_53;
    switch (v2) {
    case 2:
    default:
        return 52;
    case 1:
        return 55;
    case 3:
        return 58;
    }
}
