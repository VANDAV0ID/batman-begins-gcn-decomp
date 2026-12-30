// @match GetBoundsBox__11EXGeoScript
// 0x801F1B34, 8 bytes: EXGeoScript::GetBoundsBox(void)
struct EXGeoScript;
struct EXGeoScript {
    char *GetBoundsBox(void);
};
char *EXGeoScript::GetBoundsBox(void) {
    return (char *)this + 16;
}
