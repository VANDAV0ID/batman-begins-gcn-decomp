// @match GetRuntimeClass__C18XEnemyAI_Berserker
// 0x800534A8, 12 bytes: XEnemyAI_Berserker::GetRuntimeClass(void) const
struct XEnemyAI_Berserker;
struct XEnemyAI_Berserker {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAI_Berserker[];
};
char *XEnemyAI_Berserker::GetRuntimeClass(void) const {
    return XEnemyAI_Berserker::classXEnemyAI_Berserker;
}
