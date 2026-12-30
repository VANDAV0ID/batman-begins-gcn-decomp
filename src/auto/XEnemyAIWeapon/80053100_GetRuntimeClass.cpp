// @match GetRuntimeClass__C14XEnemyAIWeapon
// 0x80053100, 12 bytes: XEnemyAIWeapon::GetRuntimeClass(void) const
struct XEnemyAIWeapon;
struct XEnemyAIWeapon {
    char *GetRuntimeClass(void) const;
    static char classXEnemyAIWeapon[];
};
char *XEnemyAIWeapon::GetRuntimeClass(void) const {
    return XEnemyAIWeapon::classXEnemyAIWeapon;
}
