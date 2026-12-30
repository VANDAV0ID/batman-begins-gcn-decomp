// @match SetupPauseMusic__6XMusic
// 0x8014584C, 36 bytes: XMusic::SetupPauseMusic(void)
struct XMusic;
struct XMusic {
    void SetupPauseMusic(void);
    void SetupPausedStateMusic(unsigned long);
    char pad_0[0xA8];
    unsigned long m_A8;
};
void XMusic::SetupPauseMusic(void) {
    SetupPausedStateMusic(m_A8);
}
