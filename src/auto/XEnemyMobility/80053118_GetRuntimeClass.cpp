// @match GetRuntimeClass__C14XEnemyMobility
// 0x80053118, 12 bytes: XEnemyMobility::GetRuntimeClass(void) const
struct XEnemyMobility;
struct XEnemyMobility {
    char *GetRuntimeClass(void) const;
    static char classXEnemyMobility[];
};
char *XEnemyMobility::GetRuntimeClass(void) const {
    return XEnemyMobility::classXEnemyMobility;
}
