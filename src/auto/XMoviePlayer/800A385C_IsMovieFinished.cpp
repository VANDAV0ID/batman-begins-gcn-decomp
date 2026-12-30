// @match IsMovieFinished__12XMoviePlayer
// 0x800A385C, 32 bytes: XMoviePlayer::IsMovieFinished(void)
struct XMoviePlayer;
struct XMoviePlayer {
    signed char IsMovieFinished(void);
    char pad_0[0x8A];
    signed char m_8A;
    char pad_8B[0x121];
    unsigned char m_1AC;
};
signed char XMoviePlayer::IsMovieFinished(void) {
    if (m_1AC) {
        return m_8A;
    }
    return 1;
}
