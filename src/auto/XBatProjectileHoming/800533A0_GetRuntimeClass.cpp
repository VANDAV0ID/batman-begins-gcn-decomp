// @match GetRuntimeClass__C20XBatProjectileHoming
// 0x800533A0, 12 bytes: XBatProjectileHoming::GetRuntimeClass(void) const
struct XBatProjectileHoming;
struct XBatProjectileHoming {
    char *GetRuntimeClass(void) const;
    static char classXBatProjectileHoming[];
};
char *XBatProjectileHoming::GetRuntimeClass(void) const {
    return XBatProjectileHoming::classXBatProjectileHoming;
}
