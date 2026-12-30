// @match StartAsyncFiles__18XMovieSubtitleData
// 0x8007ABA4, 48 bytes: XMovieSubtitleData::StartAsyncFiles(void)
struct EXGeoFile;
struct XMovieSubtitleData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XMovieSubtitleData {
    static void StartAsyncFiles(void);
};
void XMovieSubtitleData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090020, 1, 0);
}
