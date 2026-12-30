// @match GetRuntimeClass__C13EXGeoBaseAnim
// 0x801E1BD8, 12 bytes: EXGeoBaseAnim::GetRuntimeClass(void) const
struct EXGeoBaseAnim;
struct EXGeoBaseAnim {
    char *GetRuntimeClass(void) const;
    static char classEXGeoBaseAnim[];
};
char *EXGeoBaseAnim::GetRuntimeClass(void) const {
    return EXGeoBaseAnim::classEXGeoBaseAnim;
}
