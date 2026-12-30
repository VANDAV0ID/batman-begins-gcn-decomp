// @match GetLowBlockChance__14XAICombatStatsUc
// 0x80050068, 28 bytes: XAICombatStats::GetLowBlockChance(unsigned char)
struct XAICombatStats;
struct XAICombatStats {
    unsigned char GetLowBlockChance(unsigned char);
    char pad_0[0x3];
    unsigned char m_3[1];
};
unsigned char XAICombatStats::GetLowBlockChance(unsigned char a1) {
    unsigned char ret;
    if (a1 <= 2) {
        ret = m_3[a1];
    } else {
        ret = 0;
    }
    return ret;
}
