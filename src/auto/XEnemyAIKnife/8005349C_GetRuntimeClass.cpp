// @match GetRuntimeClass__C13XEnemyAIKnife
// 0x8005349C, 12 bytes: XEnemyAIKnife::GetRuntimeClass(void) const
struct XEnemyAIKnife;
struct XEnemyAIKnife {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAIKnife[];
};
char *XEnemyAIKnife::GetRuntimeClass(void) const {
    return XEnemyAIKnife::classXEnemyAIKnife;
}
