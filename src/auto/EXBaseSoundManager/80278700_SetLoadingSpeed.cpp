// @match SetLoadingSpeed__18EXBaseSoundManagerSc
// 0x80278700, 60 bytes: EXBaseSoundManager::SetLoadingSpeed(signed char)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SetLoadingSpeed(signed char);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned char m_8;
};
void EXBaseSoundManager::SetLoadingSpeed(signed char a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 28;
    v1->m_8 = a1;
    v1->m_4 = 12;
    SendCommand((void *)v1);
}
