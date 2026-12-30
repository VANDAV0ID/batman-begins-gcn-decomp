// @match GetRuntimeClass__C11XEnemyAIBat
// 0x80053490, 12 bytes: XEnemyAIBat::GetRuntimeClass(void) const
struct XEnemyAIBat;
struct XEnemyAIBat {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAIBat[];
};
char *XEnemyAIBat::GetRuntimeClass(void) const {
    return XEnemyAIBat::classXEnemyAIBat;
}
