// @match GetRuntimeClass__C14XEnemyAI_Crane
// 0x80053454, 12 bytes: XEnemyAI_Crane::GetRuntimeClass(void) const
struct XEnemyAI_Crane;
struct XEnemyAI_Crane {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAI_Crane[];
};
char *XEnemyAI_Crane::GetRuntimeClass(void) const {
    return XEnemyAI_Crane::classXEnemyAI_Crane;
}
