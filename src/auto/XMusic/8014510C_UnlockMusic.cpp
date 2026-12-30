// @match UnlockMusic__6XMusic
// 0x8014510C, 12 bytes: XMusic::UnlockMusic(void)
struct XMusic;
struct XMusic {
    void UnlockMusic(void);
    char pad_0[0x10];
    unsigned char m_10;
};
void XMusic::UnlockMusic(void) {
    m_10 = 0;
}
