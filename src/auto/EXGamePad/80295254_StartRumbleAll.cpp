// @match StartRumbleAll__9EXGamePadUcUcUl
// 0x80295254, 68 bytes: EXGamePad::StartRumbleAll(unsigned char, unsigned char, unsigned long)
struct EXGamePad;
struct EXGamePad {
    void StartRumbleAll(unsigned char, unsigned char, unsigned long);
    char pad_0[0xB68];
    unsigned char m_B68[1];
};
void RUMBLEBLELEL(unsigned char, bool, unsigned long);
void EXGamePad::StartRumbleAll(unsigned char a1, unsigned char a2, unsigned long a3) {
    bool v1;
    v1 = 1;
    if (m_B68[a1] == 0) {
        v1 = 0;
    }
    RUMBLEBLELEL(a1, v1, a3);
}
