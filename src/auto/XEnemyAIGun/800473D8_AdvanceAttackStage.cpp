// @match AdvanceAttackStage__11XEnemyAIGun
// 0x800473D8, 84 bytes: XEnemyAIGun::AdvanceAttackStage(void)
struct S_XEnemyAIGun_4D0;
struct XEnemyAI;
struct XEnemyAIGun;
struct S_XEnemyAIGun_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long AdvanceAttackStage(void);
};
struct XEnemyAIGun {
    long AdvanceAttackStage(void);
    char pad_0[0x4D0];
    S_XEnemyAIGun_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
long XEnemyAIGun::AdvanceAttackStage(void) {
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
    return ((XEnemyAI *)this)->AdvanceAttackStage();
L5:;
    return 0;
}
