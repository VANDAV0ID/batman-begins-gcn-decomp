// @match GetRuntimeClass__C15XEnemyAI_Thomas
// 0x8030C3E0, 12 bytes: XEnemyAI_Thomas::GetRuntimeClass(void) const
struct XEnemyAI_Thomas;
struct XEnemyAI_Thomas {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAI_Thomas[];
};
char *XEnemyAI_Thomas::GetRuntimeClass(void) const {
    return XEnemyAI_Thomas::classXEnemyAI_Thomas;
}
