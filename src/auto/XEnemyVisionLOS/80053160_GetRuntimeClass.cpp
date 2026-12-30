// @match GetRuntimeClass__C15XEnemyVisionLOS
// 0x80053160, 12 bytes: XEnemyVisionLOS::GetRuntimeClass(void) const
struct XEnemyVisionLOS;
struct XEnemyVisionLOS {
    char *GetRuntimeClass(void) const;
    static char classXEnemyVisionLOS[];
};
char *XEnemyVisionLOS::GetRuntimeClass(void) const {
    return XEnemyVisionLOS::classXEnemyVisionLOS;
}
