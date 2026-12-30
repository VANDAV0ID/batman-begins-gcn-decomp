// @match StartRacingDeathSequence__6XMusic
// 0x80146354, 52 bytes: XMusic::StartRacingDeathSequence(void)
struct XMusic;
struct XMusic {
    void StartRacingDeathSequence(void);
    void StartDeathSequence(void);
    char pad_0[0xD4];
    unsigned char m_D4;
};
void XMusic::StartRacingDeathSequence(void) {
    StartDeathSequence();
    m_D4 = 1;
}
