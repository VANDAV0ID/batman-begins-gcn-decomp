// @match PauseUpdateMusic__6XMusic
// 0x80145370, 60 bytes: XMusic::PauseUpdateMusic(void)
struct XMusic;
struct XMusic {
    void PauseUpdateMusic(void);
    void SetupPauseMusic(void);
    unsigned long m_0;
    char pad_4[0xCF];
    unsigned char m_D3;
    char pad_D4[0x1];
    unsigned char m_D5;
};
void XMusic::PauseUpdateMusic(void) {
    m_D5 = 0;
    if (m_0 != 3) {
        SetupPauseMusic();
        return;
    }
    m_D3 = 0;
}
