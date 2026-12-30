// @match GetRuntimeClass__C9EXGeoFace
// 0x801E657C, 12 bytes: EXGeoFace::GetRuntimeClass(void) const
struct EXGeoFace;
struct EXGeoFace {
    char *GetRuntimeClass(void) const;
    static char classEXGeoFace[];
};
char *EXGeoFace::GetRuntimeClass(void) const {
    return EXGeoFace::classEXGeoFace;
}
