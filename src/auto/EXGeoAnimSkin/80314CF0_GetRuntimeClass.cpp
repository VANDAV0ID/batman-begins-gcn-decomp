// @match GetRuntimeClass__C13EXGeoAnimSkin
// 0x80314CF0, 12 bytes: EXGeoAnimSkin::GetRuntimeClass(void) const
struct EXGeoAnimSkin;
struct EXGeoAnimSkin {
    char *GetRuntimeClass(void) const;
    static char classEXGeoAnimSkin[];
};
char *EXGeoAnimSkin::GetRuntimeClass(void) const {
    return EXGeoAnimSkin::classEXGeoAnimSkin;
}
