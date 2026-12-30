// @match _._12XMoviePlayer
// 0x800A2D5C, 116 bytes: XMoviePlayer::~XMoviePlayer(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct EXWnd;
struct XIcon;
struct XMoviePlayer;
struct XMovieSubtitle;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMovieSubtitle, XMovieSubtitle &> {
    ~EXArray(void);
};
struct EXBaseApp {
    static unsigned long m_MaxFrameRate;
};
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void RemoveWnd(EXWnd *);
};
struct XIcon {
    ~XIcon(void);
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XMoviePlayer : EXWnd {
    ~XMoviePlayer(void);
    void DestroyCurrentMovie(void);
    virtual void vf_00C(void);
    char pad_16C[0x5C];
    XIcon m_1C8;
    char pad_1CC[0x2C];
    unsigned long m_1F8;
    char pad_1FC[0x1C];
    EXArray<XMovieSubtitle, XMovieSubtitle &> m_218;
};
XMoviePlayer::~XMoviePlayer(void) {
    DestroyCurrentMovie();
    EXBaseDisplay::m_pDisplay->RemoveWnd((EXWnd *)this);
    EXBaseApp::m_MaxFrameRate = m_1F8;
}
