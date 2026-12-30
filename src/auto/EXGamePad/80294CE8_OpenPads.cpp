// @match OpenPads__9EXGamePad
// 0x80294CE8, 36 bytes: EXGamePad::OpenPads(void)
struct EXGamePad;
struct EXGamePad {
    long OpenPads(void);
};
void GC_Pad_Init(void);
long EXGamePad::OpenPads(void) {
    GC_Pad_Init();
    return 1;
}
