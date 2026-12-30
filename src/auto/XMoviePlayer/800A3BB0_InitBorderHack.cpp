// @match InitBorderHack__12XMoviePlayer
// 0x800A3BB0, 76 bytes: XMoviePlayer::InitBorderHack(void)
struct XMoviePlayer;
struct XMoviePlayer {
    void InitBorderHack(void);
    char pad_0[0x1B0];
    unsigned long m_1B0;
    char pad_1B4[0x49];
    unsigned char m_1FD;
};
void XMoviePlayer::InitBorderHack(void) {
    unsigned long v1;
    v1 = m_1B0;
    if ((v1 + 0xBDF00000 + -27 <= 3 || v1 == 0x42100020) || v1 == 0x42100021) {
        m_1FD = 1;
        return;
    }
    m_1FD = 0;
}
