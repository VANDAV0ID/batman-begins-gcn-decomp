// @match EnableMovieSkip__12XMoviePlayerSc
// 0x800A3B5C, 8 bytes: XMoviePlayer::EnableMovieSkip(signed char)
struct XMoviePlayer;
struct XMoviePlayer {
    void EnableMovieSkip(signed char);
    char pad_0[0x1C0];
    unsigned char m_1C0;
};
void XMoviePlayer::EnableMovieSkip(signed char a1) {
    m_1C0 = a1;
}
