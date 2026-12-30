// @match __10XMovieInfo
// 0x8007AC78, 32 bytes: XMovieInfo::XMovieInfo(void)
struct XMovieInfo;
struct XMovieInfo {
    XMovieInfo(void);
    unsigned long m_0;
    unsigned long m_4;
    virtual void vf_008(void);
};
XMovieInfo::XMovieInfo(void) {
    m_0 = 0;
    m_4 = 0;
}
