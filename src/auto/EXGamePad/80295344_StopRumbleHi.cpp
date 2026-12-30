// @match StopRumbleHi__9EXGamePadUc
// 0x80295344, 36 bytes: EXGamePad::StopRumbleHi(unsigned char)
struct EXGamePad;
struct EXGamePad {
    void StopRumbleHi(unsigned char);
};
void GC_Pad_Rumble_Stop(unsigned char);
void EXGamePad::StopRumbleHi(unsigned char a1) {
    GC_Pad_Rumble_Stop(a1);
}
