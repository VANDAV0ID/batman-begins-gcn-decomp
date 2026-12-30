// @match GCSfxGetMode__Fv
// 0x8028D930, 24 bytes: GCSfxGetMode(void)
extern "C" unsigned long GC_Sound_Mode;
long GCSfxGetMode(void) {
    if (GC_Sound_Mode == 0) {
        return 0;
    }
    return 1;
}
