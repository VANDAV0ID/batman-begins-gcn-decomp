// @match DestroySubtitleInfo__12XMoviePlayer
// 0x800A36E0, 84 bytes: XMoviePlayer::DestroySubtitleInfo(void)
struct XGameText;
struct XLenny;
struct XMoviePlayer;
struct XMovieSubtitle;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMovieSubtitle, XMovieSubtitle &> {
    void Empty(signed char);
};
struct XGameText {
    static void DeloadTextSection(unsigned long);
};
struct XLenny {
    static void DeLoadGeoSubFile(unsigned long, unsigned long);
};
struct XMoviePlayer {
    void DestroySubtitleInfo(void);
    char pad_0[0x200];
    unsigned long m_200;
};
void XMoviePlayer::DestroySubtitleInfo(void) {
    m_200 = 0;
    ((EXArray<XMovieSubtitle, XMovieSubtitle &> *)((char *)this + 536))->Empty(1);
    XLenny::DeLoadGeoSubFile(0x109000A, 0x800000A);
    XGameText::DeloadTextSection(0x8010065);
}
