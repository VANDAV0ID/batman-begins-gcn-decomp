// @match GetRuntimeClass__C12XEnemyAI_NPC
// 0x8005329C, 12 bytes: XEnemyAI_NPC::GetRuntimeClass(void) const
struct XEnemyAI_NPC;
struct XEnemyAI_NPC {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAI_NPC[];
};
char *XEnemyAI_NPC::GetRuntimeClass(void) const {
    return XEnemyAI_NPC::classXEnemyAI_NPC;
}
