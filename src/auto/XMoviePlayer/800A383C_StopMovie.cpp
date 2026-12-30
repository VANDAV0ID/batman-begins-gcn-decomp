// @match StopMovie__12XMoviePlayer
// 0x800A383C, 32 bytes: XMoviePlayer::StopMovie(void)
struct XMoviePlayer;
struct XMoviePlayer {
    void StopMovie(void);
    void DestroyCurrentMovie(void);
};
void XMoviePlayer::StopMovie(void) {
    DestroyCurrentMovie();
}
