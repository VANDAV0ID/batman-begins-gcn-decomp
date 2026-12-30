// @match UpdateCombatZone__11XEnemyAIGun
// 0x80049240, 84 bytes: XEnemyAIGun::UpdateCombatZone(void)
struct S_XEnemyAIGun_4D0;
struct XEnemyAIGeneric;
struct XEnemyAIGun;
struct S_XEnemyAIGun_4D0 {
    unsigned long m_0;
};
struct XEnemyAIGeneric {
    long UpdateCombatZone(void);
};
struct XEnemyAIGun {
    long UpdateCombatZone(void);
    char pad_0[0x4D0];
    S_XEnemyAIGun_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
long XEnemyAIGun::UpdateCombatZone(void) {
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
    return ((XEnemyAIGeneric *)this)->UpdateCombatZone();
L5:;
    return 0;
}
