// @match RestartCurrentMusic__6XMusic
// 0x80145EB0, 164 bytes: XMusic::RestartCurrentMusic(void)
struct XItemEnv;
struct XMusic;
template <class T> inline T *Obj(T *p) { return p; }
struct XItemEnv {
    void EXStartMusic(unsigned long, unsigned long, long, long);
    long m_0[4];
};
struct XMusic {
    void RestartCurrentMusic(void);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    unsigned long m_0;
    char pad_4[0x38];
    unsigned long m_3C;
};
extern "C" XItemEnv gTheItemEnv;
void XMusic::RestartCurrentMusic(void) {
    if (m_3C == 0) {
        m_3C = 0x1B000027;
    }
    if (m_0 == 1) {
        Obj(&gTheItemEnv)->EXStartMusic(0x1B000027, 128, 0, 0);
        Obj(&gTheItemEnv)->EXStartMusic(m_3C, 128, 5, 5);
        return;
    }
    CheckStartMusic(m_3C, 0, 0, 0);
}
