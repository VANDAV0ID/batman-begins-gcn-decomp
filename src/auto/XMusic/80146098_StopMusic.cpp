// @match StopMusic__6XMusic
// 0x80146098, 64 bytes: XMusic::StopMusic(void)
struct EXBaseSoundManager;
struct XMusic;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeMusicDown(long, signed char);
};
struct XMusic {
    void StopMusic(void);
    char pad_0[0x3C];
    unsigned long m_3C;
};
void XMusic::StopMusic(void) {
    EXBaseSoundManager::m_pSoundManager->FadeMusicDown(0, 0);
    m_3C = 0;
}
