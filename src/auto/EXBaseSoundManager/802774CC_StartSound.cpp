// @match StartSound__18EXBaseSoundManagerUlR8EXVectorll
// 0x802774CC, 48 bytes: EXBaseSoundManager::StartSound(unsigned long, EXVector &, long, long)
struct EXBaseSoundManager;
struct EXVector;
struct EXBaseSoundManager {
    long StartSound(unsigned long, EXVector &, long, long);
    long _StartSound(unsigned long, EXVector &, long, long);
};
long EXBaseSoundManager::StartSound(unsigned long a1, EXVector &a2, long a3, long a4) {
    if (_StartSound(a1, a2, a3, a4)) {
        return 1;
    }
    return 0;
}
