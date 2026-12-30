// @match GetRuntimeClass__C11XEnemyAIGun
// 0x8005310C, 12 bytes: XEnemyAIGun::GetRuntimeClass(void) const
struct XEnemyAIGun;
struct XEnemyAIGun {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAIGun[];
};
char *XEnemyAIGun::GetRuntimeClass(void) const {
    return XEnemyAIGun::classXEnemyAIGun;
}
