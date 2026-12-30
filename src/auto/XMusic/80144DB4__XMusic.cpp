// @match _._6XMusic
// 0x80144DB4, 52 bytes: XMusic::~XMusic(void)
struct XMusic;
struct XMusic {
    ~XMusic(void);
    char pad_0[0xD8];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XMusic::~XMusic(void) {
}
