// @match _._10XMovieInfo
// 0x8007AC98, 100 bytes: XMovieInfo::~XMovieInfo(void)
struct XMovieInfo;
struct XMovieInfo {
    ~XMovieInfo(void);
    unsigned long m_0;
    unsigned long m_4;
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XMovieInfo::~XMovieInfo(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1) {
        EXFree((void *)v1);
    }
    m_0 = 0;
    m_4 = 0;
}
