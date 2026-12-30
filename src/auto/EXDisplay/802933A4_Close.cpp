// @match Close__9EXDisplay
// 0x802933A4, 8 bytes: EXDisplay::Close(void)
struct EXDisplay;
struct EXDisplay {
    long Close(void);
};
long EXDisplay::Close(void) {
    return 1;
}
