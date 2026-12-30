// @match GetRuntimeClass__C17XEnemyVisionRange
// 0x800531A0, 12 bytes: XEnemyVisionRange::GetRuntimeClass(void) const
struct XEnemyVisionRange;
struct XEnemyVisionRange {
    char *GetRuntimeClass(void) const;
    static char classXEnemyVisionRange[];
};
char *XEnemyVisionRange::GetRuntimeClass(void) const {
    return XEnemyVisionRange::classXEnemyVisionRange;
}
