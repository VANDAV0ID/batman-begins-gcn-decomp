// @match StopRumbleAll__9EXGamePadUc
// 0x80295320, 36 bytes: EXGamePad::StopRumbleAll(unsigned char)
struct EXGamePad;
struct EXGamePad {
    void StopRumbleAll(unsigned char);
};
void GC_Pad_Rumble_Stop(unsigned char);
void EXGamePad::StopRumbleAll(unsigned char a1) {
    GC_Pad_Rumble_Stop(a1);
}
