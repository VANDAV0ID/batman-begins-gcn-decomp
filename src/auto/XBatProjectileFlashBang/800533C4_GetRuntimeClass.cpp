// @match GetRuntimeClass__C23XBatProjectileFlashBang
// 0x800533C4, 12 bytes: XBatProjectileFlashBang::GetRuntimeClass(void) const
struct XBatProjectileFlashBang;
struct XBatProjectileFlashBang {
    char *GetRuntimeClass(void) const;
    static char classXBatProjectileFlashBang[];
};
char *XBatProjectileFlashBang::GetRuntimeClass(void) const {
    return XBatProjectileFlashBang::classXBatProjectileFlashBang;
}
