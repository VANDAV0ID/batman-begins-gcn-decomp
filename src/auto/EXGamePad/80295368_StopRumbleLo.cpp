// @match StopRumbleLo__9EXGamePadUc
// 0x80295368, 36 bytes: EXGamePad::StopRumbleLo(unsigned char)
struct EXGamePad;
struct EXGamePad {
    void StopRumbleLo(unsigned char);
};
void GC_Pad_Rumble_Stop(unsigned char);
void EXGamePad::StopRumbleLo(unsigned char a1) {
    GC_Pad_Rumble_Stop(a1);
}
