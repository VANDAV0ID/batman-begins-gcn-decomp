// @match StopRumbleAll__13EXBaseGamePadUc
// 0x801DD1BC, 72 bytes: EXBaseGamePad::StopRumbleAll(unsigned char)
struct EXBaseGamePad;
struct EXGamePad;
struct EXBaseGamePad {
    void StopRumbleAll(unsigned char);
    char pad_0[0xB18];
    unsigned long m_B18[1];
    char pad_B1C[0x1C];
    unsigned long m_B38[1];
    char pad_B3C[0x1C];
    unsigned char m_B58[1];
    char pad_B59[0x7];
    unsigned char m_B60[1];
};
struct EXGamePad {
    void SetPadRumble(unsigned char);
};
void EXBaseGamePad::StopRumbleAll(unsigned char a1) {
    m_B18[a1] = 0;
    m_B38[a1] = 0;
    m_B58[a1] = 0;
    m_B60[a1] = 0;
    ((EXGamePad *)this)->SetPadRumble(a1);
}
