// @match GetRuntimeClass__C20XProjectileReturning
// 0x800533DC, 12 bytes: XProjectileReturning::GetRuntimeClass(void) const
struct XProjectileReturning;
struct XProjectileReturning {
    char *GetRuntimeClass(void) const;
    static char classXProjectileReturning[];
};
char *XProjectileReturning::GetRuntimeClass(void) const {
    return XProjectileReturning::classXProjectileReturning;
}
