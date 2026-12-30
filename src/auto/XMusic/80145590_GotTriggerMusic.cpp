// @match GotTriggerMusic__6XMusic
// 0x80145590, 40 bytes: XMusic::GotTriggerMusic(void)
struct XMusic;
struct XMusic {
    long GotTriggerMusic(void);
    char pad_0[0x4C];
    unsigned long m_4C;
};
long XMusic::GotTriggerMusic(void) {
    long ret;
    unsigned long v1;
    ret = 0;
    v1 = m_4C;
    if (v1) {
        if (v1 != 0x1B000027) {
            ret = 1;
        }
    }
    return ret;
}
