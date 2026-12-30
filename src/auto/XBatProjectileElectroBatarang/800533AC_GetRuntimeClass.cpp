// @match GetRuntimeClass__C29XBatProjectileElectroBatarang
// 0x800533AC, 12 bytes: XBatProjectileElectroBatarang::GetRuntimeClass(void) const
struct XBatProjectileElectroBatarang;
struct XBatProjectileElectroBatarang {
    char *GetRuntimeClass(void) const;
    static char classXBatProjectileElectroBatarang[];
};
char *XBatProjectileElectroBatarang::GetRuntimeClass(void) const {
    return XBatProjectileElectroBatarang::classXBatProjectileElectroBatarang;
}
