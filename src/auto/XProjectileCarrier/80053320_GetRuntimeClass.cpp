// @match GetRuntimeClass__C18XProjectileCarrier
// 0x80053320, 12 bytes: XProjectileCarrier::GetRuntimeClass(void) const
struct XProjectileCarrier;
struct XProjectileCarrier {
    char *GetRuntimeClass(void) const;
    static char classXProjectileCarrier[];
};
char *XProjectileCarrier::GetRuntimeClass(void) const {
    return XProjectileCarrier::classXProjectileCarrier;
}
