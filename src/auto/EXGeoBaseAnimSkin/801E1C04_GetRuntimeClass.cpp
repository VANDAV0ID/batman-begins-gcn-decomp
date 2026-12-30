// @match GetRuntimeClass__C17EXGeoBaseAnimSkin
// 0x801E1C04, 12 bytes: EXGeoBaseAnimSkin::GetRuntimeClass(void) const
struct EXGeoBaseAnimSkin;
struct EXGeoBaseAnimSkin {
    char *GetRuntimeClass(void) const;
    static char classEXGeoBaseAnimSkin[];
};
char *EXGeoBaseAnimSkin::GetRuntimeClass(void) const {
    return EXGeoBaseAnimSkin::classEXGeoBaseAnimSkin;
}
