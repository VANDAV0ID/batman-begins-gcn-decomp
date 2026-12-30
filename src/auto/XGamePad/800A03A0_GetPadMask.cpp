// @match GetPadMask__8XGamePad
// 0x800A03A0, 108 bytes: XGamePad::GetPadMask(void)
struct XGamePad;
struct XGamePad_base {
    char pad_0[0xB78];
    virtual void vf_008(void);
    virtual long PadAttached(unsigned char);
};
struct XGamePad : XGamePad_base {
    long GetPadMask(void);
};
long XGamePad::GetPadMask(void) {
    long v1;
    long v2;
    v1 = 0;
    v2 = 0;
    do {
        if (PadAttached((unsigned char)v2)) {
            v1 = v1 | (1 << v2);
        }
        v2 = v2 + 1;
    } while (v2 <= 7);
    return v1;
}
