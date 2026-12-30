// @match UpdateSkipMovie__12XMoviePlayer
// 0x800A3B64, 76 bytes: XMoviePlayer::UpdateSkipMovie(void)
struct XLenny;
struct XMoviePlayer;
struct XLenny {
    static long StartButtonPressed(signed char);
};
struct XMoviePlayer {
    void UpdateSkipMovie(void);
    void StopMovie(void);
    char pad_0[0x1C0];
    unsigned char m_1C0;
};
void XMoviePlayer::UpdateSkipMovie(void) {
    if (m_1C0 == 0) {
        return;
    }
    if (XLenny::StartButtonPressed(1) == 0) {
        return;
    }
    StopMovie();
}
