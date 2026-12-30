// @match SetupLevelEndMusic__6XMusic
// 0x80145870, 68 bytes: XMusic::SetupLevelEndMusic(void)
struct XMusic;
struct XMusic {
    void SetupLevelEndMusic(void);
    void StartFadeUp(float);
    void SetupPausedStateMusic(unsigned long);
};
void XMusic::SetupLevelEndMusic(void) {
    StartFadeUp(0.0f);
    SetupPausedStateMusic(0x1B00007E);
}
