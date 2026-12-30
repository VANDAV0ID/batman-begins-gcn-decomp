// @match SetupTitleMusic__6XMusicSc
// 0x801459B0, 188 bytes: XMusic::SetupTitleMusic(signed char)
struct EXBaseSoundManager;
struct XMusic;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeSFXUp(long);
};
struct XMusic {
    void SetupTitleMusic(signed char);
    void StartFadeUp(float);
    void UnlockMusic(void);
    long CheckStartMusic(unsigned long, unsigned long, long, long);
    unsigned long m_0;
    char pad_4[0x38];
    unsigned long m_3C;
    unsigned long m_40;
};
void XMusic::SetupTitleMusic(signed char a1) {
    long v1;
    v1 = 0x1B000025;
    if (a1 == 0) {
        v1 = 0x1B00005F;
    }
    if (CheckStartMusic(v1, 152, 0, 10) == 0) {
        return;
    }
    m_3C = v1;
    m_40 = 0;
    m_0 = 5;
    StartFadeUp(0.0f);
    if (a1) {
        EXBaseSoundManager::m_pSoundManager->FadeSFXUp(0);
    } else {
        EXBaseSoundManager::m_pSoundManager->FadeSFXUp(10);
    }
    UnlockMusic();
}
