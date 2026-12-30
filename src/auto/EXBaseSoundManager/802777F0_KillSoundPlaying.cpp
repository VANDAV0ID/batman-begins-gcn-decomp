// @match KillSoundPlaying__18EXBaseSoundManagerP13EXSoundHandle
// 0x802777F0, 44 bytes: EXBaseSoundManager::KillSoundPlaying(EXSoundHandle *)
struct EXBaseSoundManager;
struct EXSoundHandle;
struct EXBaseSoundManager {
    void KillSoundPlaying(EXSoundHandle *);
    void Remove(void *, long);
};
struct EXSoundHandle {
    char pad_0[0x1C];
    unsigned long m_1C;
};
void EXBaseSoundManager::KillSoundPlaying(EXSoundHandle *a1) {
    Remove((void *)((char *)a1 + 24), a1->m_1C & 0xFFFFFF);
}
