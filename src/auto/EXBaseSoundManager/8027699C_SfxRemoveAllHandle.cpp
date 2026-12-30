// @match SfxRemoveAllHandle__18EXBaseSoundManagerUlSc
// 0x8027699C, 100 bytes: EXBaseSoundManager::SfxRemoveAllHandle(unsigned long, signed char)
struct EXBaseSoundManager;
struct EXSoundHandle;
struct S_v1;
struct EXBaseSoundManager {
    void SfxRemoveAllHandle(unsigned long, signed char);
    void RemoveHandle(EXSoundHandle *, signed char);
    char pad_0[0x38];
    unsigned long m_38;
};
struct EXSoundHandle {
    char pad_0[0x18];
    unsigned long m_18;
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void EXBaseSoundManager::SfxRemoveAllHandle(unsigned long a1, signed char a2) {
    S_v1 *v1;
    EXSoundHandle *v2;
    unsigned long v3;
    v1 = (S_v1 *)m_38;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (EXSoundHandle *)v1->m_8;
        v3 = v1->m_0;
        if (v2->m_18 == a1) {
            RemoveHandle(v2, a2);
        }
        v1 = (S_v1 *)v3;
    } while (v1);
}
