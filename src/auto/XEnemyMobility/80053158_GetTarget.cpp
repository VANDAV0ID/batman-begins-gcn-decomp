// @match GetTarget__14XEnemyMobility
// 0x80053158, 8 bytes: XEnemyMobility::GetTarget(void)
struct XEnemyMobility;
struct XEnemyMobility {
    unsigned long GetTarget(void);
    char pad_0[0x118];
    unsigned long m_118;
};
unsigned long XEnemyMobility::GetTarget(void) {
    return m_118;
}
