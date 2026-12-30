// @match CalcFrameRate__12XMoviePlayer
// 0x800A3B4C, 16 bytes: XMoviePlayer::CalcFrameRate(void)
struct XMoviePlayer;
struct XMoviePlayer {
    void CalcFrameRate(void);
    char pad_0[0x1C4];
    float m_1C4;
};
void XMoviePlayer::CalcFrameRate(void) {
    m_1C4 = 29.97f;
}
