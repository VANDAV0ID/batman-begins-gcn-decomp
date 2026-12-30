// @match StartFadeDown__6XMusicf
// 0x80145FE4, 180 bytes: XMusic::StartFadeDown(float)
struct EXBaseSoundManager;
struct XMusic;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void FadeMusicDown(long, signed char);
    void FadeSFXDown(long, signed char);
};
struct XMusic {
    void StartFadeDown(float);
    char pad_0[0x10];
    unsigned char m_10;
    char pad_11[0x2B];
    unsigned long m_3C;
    char pad_40[0x6C];
    unsigned long m_AC;
    char pad_B0[0x18];
    float m_C8;
};
extern "C" char gMusic[];
void XMusic::StartFadeDown(float a1) {
    float v1;
    v1 = a1;
    if (v1 < 0.1f) {
        v1 = 0.1f;
    }
    if (m_AC > 1) {
        EXBaseSoundManager::m_pSoundManager->FadeMusicDown((long)(v1 * 1e+01f), 0);
        m_C8 = v1;
        *(unsigned long *)(gMusic + 172) = 0;
        m_3C = 0;
        m_10 = 0;
    }
    EXBaseSoundManager::m_pSoundManager->FadeSFXDown((long)(v1 * 1e+01f), 0);
}
