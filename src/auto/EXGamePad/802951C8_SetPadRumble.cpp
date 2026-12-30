// @match SetPadRumble__9EXGamePadUc
// 0x802951C8, 84 bytes: EXGamePad::SetPadRumble(unsigned char)
struct EXGamePad;
struct EXGamePad {
    void SetPadRumble(unsigned char);
    char pad_0[0xB58];
    unsigned char m_B58[1];
    char pad_B59[0x7];
    unsigned char m_B60[1];
    char pad_B61[0x7];
    unsigned char m_B68[1];
};
void GC_Pad_Rumble_Start(unsigned char, long);
void EXGamePad::SetPadRumble(unsigned char a1) {
    if (m_B58[a1] + m_B60[a1] == 0) {
        return;
    }
    if (m_B68[a1] == 0) {
        return;
    }
    GC_Pad_Rumble_Start(a1, 2);
}
