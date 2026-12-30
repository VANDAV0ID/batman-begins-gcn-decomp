// @match StartMusic__9EXItemEnvUlUlll
// 0x80231998, 84 bytes: EXItemEnv::StartMusic(unsigned long, unsigned long, long, long)
struct EXBaseSoundManager;
struct EXItemEnv;
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
    void StartMusic(unsigned long, long, long, signed char, signed char, signed char, signed char);
    char pad_0[0x40];
    unsigned long m_40;
};
struct EXItemEnv {
    void StartMusic(unsigned long, unsigned long, long, long);
};
void EXItemEnv::StartMusic(unsigned long a1, unsigned long a2, long a3, long a4) {
    EXBaseSoundManager *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (EXBaseSoundManager *)EXBaseSoundManager::m_pSoundManager;
    if (v1 == 0) {
        return;
    }
    v2 = (a2 >> 7) & 1;
    v3 = (a2 >> 10) & 1;
    v4 = (a2 >> 11) & 1;
    if (v1->m_40 == a1) {
        return;
    }
    v1->StartMusic(a1, a3, a4, (signed char)((a2 >> 16) & 1), (signed char)v2, (signed char)v3, (signed char)v4);
}
