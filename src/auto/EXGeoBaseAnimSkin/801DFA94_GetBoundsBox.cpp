// @match GetBoundsBox__17EXGeoBaseAnimSkin
// 0x801DFA94, 8 bytes: EXGeoBaseAnimSkin::GetBoundsBox(void)
struct EXGeoBaseAnimSkin;
struct EXGeoBaseAnimSkin {
    char *GetBoundsBox(void);
};
char *EXGeoBaseAnimSkin::GetBoundsBox(void) {
    return (char *)this + 16;
}
