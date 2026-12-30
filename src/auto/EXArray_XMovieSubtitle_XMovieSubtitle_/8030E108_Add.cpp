// @match Add__t7EXArray2Z14XMovieSubtitleZR14XMovieSubtitleR14XMovieSubtitle
// 0x8030E108, 56 bytes: EXArray<XMovieSubtitle, XMovieSubtitle &>::Add(XMovieSubtitle &)
struct XMovieSubtitle;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMovieSubtitle, XMovieSubtitle &> {
    unsigned long Add(XMovieSubtitle &);
    void SetAtGrow(int, XMovieSubtitle &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XMovieSubtitle, XMovieSubtitle &>::Add(XMovieSubtitle &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
