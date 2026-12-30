// @match Draw__12XMoviePlayer
// 0x800A3218, 76 bytes: XMoviePlayer::Draw(void)
struct XMoviePlayer;
struct XMoviePlayer {
    long Draw(void);
    static void DrawMovie(void);
    void DrawSubtitles(void);
    void DrawBorderHack(void);
    char pad_0[0x1AC];
    unsigned char m_1AC;
};
long XMoviePlayer::Draw(void) {
    if (m_1AC) {
        XMoviePlayer::DrawMovie();
        DrawSubtitles();
        DrawBorderHack();
    }
    return 1;
}
