// @match Init__18EXBaseSoundManagerP18EXBaseSoundManager
// 0x80276714, 12 bytes: EXBaseSoundManager::Init(EXBaseSoundManager *)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    static long Init(EXBaseSoundManager *);
    static EXBaseSoundManager *m_pSoundManager;
};
long EXBaseSoundManager::Init(EXBaseSoundManager *a1) {
    EXBaseSoundManager::m_pSoundManager = a1;
    return 1;
}
