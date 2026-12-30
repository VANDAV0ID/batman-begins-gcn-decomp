// @match GetRuntimeClass__C14XEnemyAI_Ninja
// 0x80053418, 12 bytes: XEnemyAI_Ninja::GetRuntimeClass(void) const
struct XEnemyAI_Ninja;
struct XEnemyAI_Ninja {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAI_Ninja[];
};
char *XEnemyAI_Ninja::GetRuntimeClass(void) const {
    return XEnemyAI_Ninja::classXEnemyAI_Ninja;
}
