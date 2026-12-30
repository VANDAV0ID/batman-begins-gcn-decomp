// @match GetRuntimeClass__C12XEnemyVision
// 0x8030C2F8, 12 bytes: XEnemyVision::GetRuntimeClass(void) const
struct XEnemyVision;
struct XEnemyVision {
    char *GetRuntimeClass(void) const;
    static char classXEnemyVision[];
};
char *XEnemyVision::GetRuntimeClass(void) const {
    return XEnemyVision::classXEnemyVision;
}
