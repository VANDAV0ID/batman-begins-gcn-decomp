// @match GetRuntimeClass__C17XProjectileHoming
// 0x80053364, 12 bytes: XProjectileHoming::GetRuntimeClass(void) const
struct XProjectileHoming;
struct XProjectileHoming {
    char *GetRuntimeClass(void) const;
    static char classXProjectileHoming[];
};
char *XProjectileHoming::GetRuntimeClass(void) const {
    return XProjectileHoming::classXProjectileHoming;
}
