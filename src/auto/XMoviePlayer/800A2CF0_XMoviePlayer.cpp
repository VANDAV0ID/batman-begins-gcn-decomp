// @match __12XMoviePlayerUl
// 0x800A2CF0, 108 bytes: XMoviePlayer::XMoviePlayer(unsigned long)
struct EXWnd;
struct XIcon;
struct XMoviePlayer;
struct XMovieSubtitle;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMovieSubtitle, XMovieSubtitle &> {
    EXArray(void);
    long m_0[1];
};
struct XIcon {
    XIcon(void);
    long m_0[1];
};
struct EXWnd {
    EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XMoviePlayer : EXWnd {
    XMoviePlayer(unsigned long);
    void Initialise(void);
    void InitEXWnd(void);
    long StartMovie(unsigned long);
    virtual void vf_00C(void);
    char pad_16C[0x5C];
    XIcon m_1C8;
    char pad_1CC[0x4C];
    EXArray<XMovieSubtitle, XMovieSubtitle &> m_218;
};
XMoviePlayer::XMoviePlayer(unsigned long a1) {
    Initialise();
    InitEXWnd();
    StartMovie(a1);
}
