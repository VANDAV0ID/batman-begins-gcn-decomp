// @match GetBoundsBox__13EXGeoBaseAnim
// 0x801DFD54, 8 bytes: EXGeoBaseAnim::GetBoundsBox(void)
struct EXGeoBaseAnim;
struct EXGeoBaseAnim {
    char *GetBoundsBox(void);
};
char *EXGeoBaseAnim::GetBoundsBox(void) {
    return (char *)this + 64;
}
