// @match __6XMusic
// 0x80144DA0, 20 bytes: XMusic::XMusic(void)
struct XMusic;
struct XMusic {
    XMusic(void);
    char pad_0[0xD8];
    virtual void vf_008(void);
};
XMusic::XMusic(void) {
}
