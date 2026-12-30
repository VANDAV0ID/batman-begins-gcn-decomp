// @match Update__12XMoviePlayer
// 0x800A3170, 168 bytes: XMoviePlayer::Update(void)
struct XMoviePlayer;
struct XMoviePlayer_base {
    char pad_0[0x168];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(void);
    virtual void vf_0B8(void);
    virtual void vf_0BC(void);
    virtual void vf_0C0(void);
    virtual void vf_0C4(void);
    virtual void vf_0C8(void);
    virtual void vf_0CC(void);
    virtual long MovieFrame(void);
};
struct XMoviePlayer : XMoviePlayer_base {
    long Update(void);
    void UpdateMovie(void);
    void UpdateSubtitles(void);
    void UpdateSkipMovie(void);
    char pad_16C[0x40];
    unsigned char m_1AC;
    unsigned char m_1AD;
    char pad_1AE[0x6];
    float m_1B4;
    float m_1B8;
    unsigned long m_1BC;
    char pad_1C0[0x4];
    float m_1C4;
};
long XMoviePlayer::Update(void) {
    long v1;
    if (m_1AD == 0 && m_1AC != 0) {
        v1 = MovieFrame();
        m_1BC = v1;
        m_1B8 = m_1B4;
        m_1B4 = (float)(double)(unsigned long)v1 / m_1C4;
        UpdateMovie();
        UpdateSubtitles();
        UpdateSkipMovie();
    }
    return 1;
}
