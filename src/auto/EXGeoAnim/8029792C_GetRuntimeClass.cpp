// @match GetRuntimeClass__C9EXGeoAnim
// 0x8029792C, 12 bytes: EXGeoAnim::GetRuntimeClass(void) const
struct EXGeoAnim;
struct EXGeoAnim {
    char *GetRuntimeClass(void) const;
    static char classEXGeoAnim[];
};
char *EXGeoAnim::GetRuntimeClass(void) const {
    return EXGeoAnim::classEXGeoAnim;
}
