// @match GetRuntimeClass__C11XProjectile
// 0x800532D8, 12 bytes: XProjectile::GetRuntimeClass(void) const
struct XProjectile;
struct XProjectile {
    char *GetRuntimeClass(void) const;
    static char classXProjectile[];
};
char *XProjectile::GetRuntimeClass(void) const {
    return XProjectile::classXProjectile;
}
