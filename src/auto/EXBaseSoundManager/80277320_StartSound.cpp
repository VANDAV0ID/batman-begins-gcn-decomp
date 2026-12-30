// @match StartSound__18EXBaseSoundManagerUl
// 0x80277320, 48 bytes: EXBaseSoundManager::StartSound(unsigned long)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    long StartSound(unsigned long);
    long _StartSound(unsigned long);
};
long EXBaseSoundManager::StartSound(unsigned long a1) {
    if (_StartSound(a1)) {
        return 1;
    }
    return 0;
}
