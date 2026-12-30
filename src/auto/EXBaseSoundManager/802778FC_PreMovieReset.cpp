// @match PreMovieReset__18EXBaseSoundManager
// 0x802778FC, 80 bytes: EXBaseSoundManager::PreMovieReset(void)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    void PreMovieReset(void);
    void FadeMusicDown(long, signed char);
    void FadeSFXDown(long, signed char);
    char pad_0[0x70];
    unsigned char m_70;
};
void EXBaseSoundManager::PreMovieReset(void) {
    if (m_70) {
        return;
    }
    FadeMusicDown(5, 1);
    FadeSFXDown(5, 1);
}
