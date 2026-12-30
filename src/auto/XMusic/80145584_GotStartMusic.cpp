// @match GotStartMusic__6XMusic
// 0x80145584, 12 bytes: XMusic::GotStartMusic(void)
struct XMusic;
struct XMusic {
    signed char GotStartMusic(void);
    char pad_0[0x12];
    signed char m_12;
};
signed char XMusic::GotStartMusic(void) {
    return m_12;
}
