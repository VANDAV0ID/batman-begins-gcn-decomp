// @match SetSfxVolume__18EXBaseSoundManagerl
// 0x8027785C, 80 bytes: EXBaseSoundManager::SetSfxVolume(long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SetSfxVolume(long);
    void SendCommand(void *);
    char pad_0[0x5C];
    unsigned long m_5C;
    char pad_60[0x14];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXBaseSoundManager::SetSfxVolume(long a1) {
    S_v1 *v1;
    m_74 = 8;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_4 = 12;
    v1->m_8 = a1;
    SendCommand((void *)v1);
    m_5C = a1;
}
