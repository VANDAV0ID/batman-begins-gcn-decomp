// @match StartFadeUp__6XMusicf
// 0x80145F58, 140 bytes: XMusic::StartFadeUp(float)
struct EXBaseSoundManager;
struct XMusic;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeMusicUp(long);
    void FadeSFXUp(long);
};
struct XMusic {
    void StartFadeUp(float);
    char pad_0[0xAC];
    unsigned long m_AC;
    char pad_B0[0x18];
    float m_C8;
};
void XMusic::StartFadeUp(float a1) {
    if (m_AC != 3) {
        EXBaseSoundManager::m_pSoundManager->FadeMusicUp((long)(a1 * 1e+01f));
        m_C8 = a1;
        m_AC = 2;
    }
    EXBaseSoundManager::m_pSoundManager->FadeSFXUp((long)(a1 * 1e+01f));
}
