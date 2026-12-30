// @match GetRuntimeClass__C20XProjectileWithSmoke
// 0x800532E4, 12 bytes: XProjectileWithSmoke::GetRuntimeClass(void) const
struct XProjectileWithSmoke;
struct XProjectileWithSmoke {
    char *GetRuntimeClass(void) const;
    static char classXProjectileWithSmoke[];
};
char *XProjectileWithSmoke::GetRuntimeClass(void) const {
    return XProjectileWithSmoke::classXProjectileWithSmoke;
}
