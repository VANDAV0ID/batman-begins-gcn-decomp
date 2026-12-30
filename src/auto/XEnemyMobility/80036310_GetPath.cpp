// @match GetPath__14XEnemyMobility
// 0x80036310, 64 bytes: XEnemyMobility::GetPath(void)
struct EXItemEnv;
struct XEnemyMobility;
struct EXItemEnv {
    long GetPath(long) const;
};
struct XEnemyMobility {
    long GetPath(void);
    char pad_0[0xF8];
    unsigned long m_F8;
};
extern "C" char gTheItemEnv[];
long XEnemyMobility::GetPath(void) {
    unsigned long v1;
    v1 = m_F8;
    if (v1 == 0xB000000) {
        return 0;
    }
    return ((EXItemEnv *)gTheItemEnv)->GetPath(v1);
}
