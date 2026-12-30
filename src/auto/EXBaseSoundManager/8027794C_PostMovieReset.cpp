// @match PostMovieReset__18EXBaseSoundManager
// 0x8027794C, 72 bytes: EXBaseSoundManager::PostMovieReset(void)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    void PostMovieReset(void);
    void FadeMusicUp(long);
    void FadeSFXUp(long);
    char pad_0[0x70];
    unsigned char m_70;
};
void EXBaseSoundManager::PostMovieReset(void) {
    if (m_70) {
        return;
    }
    FadeMusicUp(5);
    FadeSFXUp(5);
}
