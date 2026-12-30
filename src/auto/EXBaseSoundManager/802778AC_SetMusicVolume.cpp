// @match SetMusicVolume__18EXBaseSoundManagerl
// 0x802778AC, 80 bytes: EXBaseSoundManager::SetMusicVolume(long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SetMusicVolume(long);
    void SendCommand(void *);
    char pad_0[0x58];
    unsigned long m_58;
    char pad_5C[0x18];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXBaseSoundManager::SetMusicVolume(long a1) {
    S_v1 *v1;
    m_74 = 9;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_4 = 12;
    v1->m_8 = a1;
    SendCommand((void *)v1);
    m_58 = a1;
}
