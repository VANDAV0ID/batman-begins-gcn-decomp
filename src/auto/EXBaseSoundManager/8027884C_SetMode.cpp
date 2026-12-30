// @match SetMode__18EXBaseSoundManagerl
// 0x8027884C, 68 bytes: EXBaseSoundManager::SetMode(long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SetMode(long);
    void SendCommand(void *);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x8];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXBaseSoundManager::SetMode(long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 27;
    m_68 = a1;
    v1->m_4 = 12;
    v1->m_8 = a1;
    SendCommand((void *)v1);
}
