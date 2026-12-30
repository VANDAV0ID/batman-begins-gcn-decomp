// @match GetRuntimeClass__C20XEnemyVisionRangeLOS
// 0x800531E0, 12 bytes: XEnemyVisionRangeLOS::GetRuntimeClass(void) const
struct XEnemyVisionRangeLOS;
struct XEnemyVisionRangeLOS {
    char *GetRuntimeClass(void) const;
    static char classXEnemyVisionRangeLOS[];
};
char *XEnemyVisionRangeLOS::GetRuntimeClass(void) const {
    return XEnemyVisionRangeLOS::classXEnemyVisionRangeLOS;
}
