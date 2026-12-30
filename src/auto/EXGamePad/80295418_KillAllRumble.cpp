// @match KillAllRumble__9EXGamePad
// 0x80295418, 32 bytes: EXGamePad::KillAllRumble(void)
struct EXGamePad;
struct EXGamePad {
    void KillAllRumble(void);
};
void GC_Pad_Rumble_Stop_All(void);
void EXGamePad::KillAllRumble(void) {
    GC_Pad_Rumble_Stop_All();
}
