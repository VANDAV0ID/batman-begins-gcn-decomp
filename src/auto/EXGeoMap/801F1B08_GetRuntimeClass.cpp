// @match GetRuntimeClass__C8EXGeoMap
// 0x801F1B08, 12 bytes: EXGeoMap::GetRuntimeClass(void) const
struct EXGeoMap;
struct EXGeoMap {
    char *GetRuntimeClass(void) const;
    static char classEXGeoMap[];
};
char *EXGeoMap::GetRuntimeClass(void) const {
    return EXGeoMap::classEXGeoMap;
}
