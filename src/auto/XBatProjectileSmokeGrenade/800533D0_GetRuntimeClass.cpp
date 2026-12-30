// @match GetRuntimeClass__C26XBatProjectileSmokeGrenade
// 0x800533D0, 12 bytes: XBatProjectileSmokeGrenade::GetRuntimeClass(void) const
struct XBatProjectileSmokeGrenade;
struct XBatProjectileSmokeGrenade {
    char *GetRuntimeClass(void) const;
    static char classXBatProjectileSmokeGrenade[];
};
char *XBatProjectileSmokeGrenade::GetRuntimeClass(void) const {
    return XBatProjectileSmokeGrenade::classXBatProjectileSmokeGrenade;
}
