// @match GetMovieInfo__18XMovieSubtitleDatal
// 0x8007AC58, 32 bytes: XMovieSubtitleData::GetMovieInfo(long)
struct XMovieSubtitleData;
struct XMovieSubtitleData {
    static long GetMovieInfo(long);
    static unsigned long m_pData;
};
long XMovieSubtitleData::GetMovieInfo(long a1) {
    if ((unsigned long)a1 <= 25) {
        return XMovieSubtitleData::m_pData + a1 * 12;
    }
    return 0;
}
