// @match GetHighBlockChance__14XAICombatStatsUc
// 0x80050050, 24 bytes: XAICombatStats::GetHighBlockChance(unsigned char)
struct XAICombatStats;
struct XAICombatStats {
    unsigned char GetHighBlockChance(unsigned char);
};
unsigned char XAICombatStats::GetHighBlockChance(unsigned char a1) {
    if (a1 > 2) {
        return 0;
    }
    return ((unsigned char *)this)[a1];
}
