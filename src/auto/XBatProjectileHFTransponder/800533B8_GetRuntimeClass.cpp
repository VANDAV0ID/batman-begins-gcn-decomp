// @match GetRuntimeClass__C27XBatProjectileHFTransponder
// 0x800533B8, 12 bytes: XBatProjectileHFTransponder::GetRuntimeClass(void) const
struct XBatProjectileHFTransponder;
struct XBatProjectileHFTransponder {
    char *GetRuntimeClass(void) const;
    static char classXBatProjectileHFTransponder[];
};
char *XBatProjectileHFTransponder::GetRuntimeClass(void) const {
    return XBatProjectileHFTransponder::classXBatProjectileHFTransponder;
}
