// @match ReOpen__9EXDisplayR15EXPresentParams
// 0x8029425C, 8 bytes: EXDisplay::ReOpen(EXPresentParams &)
struct EXDisplay;
struct EXPresentParams;
struct EXDisplay {
    long ReOpen(EXPresentParams &);
};
long EXDisplay::ReOpen(EXPresentParams &a1) {
    return 1;
}
