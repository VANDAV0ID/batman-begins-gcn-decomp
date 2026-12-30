// @match DoMode_DelayedStartMusic__6XMusic
// 0x80145E34, 120 bytes: XMusic::DoMode_DelayedStartMusic(void)
struct EXBaseApp;
struct XMusic;
struct EXBaseApp {
    static float m_FrameLength;
};
struct XMusic {
    void DoMode_DelayedStartMusic(void);
    void SetupStartMusic(unsigned long, unsigned long);
    void SetupTriggerMusic(unsigned long, unsigned long);
    long GotStartMusic(void);
    char pad_0[0xA4];
    float m_A4;
};
void XMusic::DoMode_DelayedStartMusic(void) {
    float v1;
    v1 = m_A4;
    if (!(v1 > 0.0f)) {
        return;
    }
    m_A4 = v1 - EXBaseApp::m_FrameLength;
    if (GotStartMusic()) {
        SetupStartMusic(0, 0);
        return;
    }
    SetupTriggerMusic(0, 0);
}
