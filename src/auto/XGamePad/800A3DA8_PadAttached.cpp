// @match PadAttached__8XGamePadUc
// 0x800A3DA8, 8 bytes: XGamePad::PadAttached(unsigned char)
struct XGamePad;
struct XGamePad {
    long PadAttached(unsigned char);
};
long XGamePad::PadAttached(unsigned char a1) {
    return 1;
}
