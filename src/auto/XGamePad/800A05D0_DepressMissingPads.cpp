// @match DepressMissingPads__8XGamePad
// 0x800A05D0, 100 bytes: XGamePad::DepressMissingPads(void)
struct XGamePad;
struct XGamePad_base {
    char pad_0[0xB78];
    virtual void vf_008(void);
    virtual long PadAttached(unsigned char);
};
struct XGamePad : XGamePad_base {
    void DepressMissingPads(void);
    void DepressAllButtons(long);
};
void XGamePad::DepressMissingPads(void) {
    long v1;
    long v2;
    v1 = 0;
    while (v1 <= 7) {
        v2 = v1;
        if (PadAttached((unsigned char)v1) == 0) {
            DepressAllButtons(v2);
        }
        v1 = v1 + 1;
    }
}
