// @match GetRuntimeClass__C11EXGeoScript
// 0x801F1D9C, 12 bytes: EXGeoScript::GetRuntimeClass(void) const
struct EXGeoScript;
struct EXGeoScript {
    char *GetRuntimeClass(void) const;
    static char classEXGeoScript[];
};
char *EXGeoScript::GetRuntimeClass(void) const {
    return EXGeoScript::classEXGeoScript;
}
