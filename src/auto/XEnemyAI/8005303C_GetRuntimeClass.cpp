// @match GetRuntimeClass__C8XEnemyAI
// 0x8005303C, 12 bytes: XEnemyAI::GetRuntimeClass(void) const
struct XEnemyAI;
struct XEnemyAI {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAI[];
};
char *XEnemyAI::GetRuntimeClass(void) const {
    return XEnemyAI::classXEnemyAI;
}
