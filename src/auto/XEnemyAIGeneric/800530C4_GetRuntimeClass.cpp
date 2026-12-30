// @match GetRuntimeClass__C15XEnemyAIGeneric
// 0x800530C4, 12 bytes: XEnemyAIGeneric::GetRuntimeClass(void) const
struct XEnemyAIGeneric;
struct XEnemyAIGeneric {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAIGeneric[];
};
char *XEnemyAIGeneric::GetRuntimeClass(void) const {
    return XEnemyAIGeneric::classXEnemyAIGeneric;
}
