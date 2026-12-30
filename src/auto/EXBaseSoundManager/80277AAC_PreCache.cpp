// @match PreCache__18EXBaseSoundManagerlf
// 0x80277AAC, 92 bytes: EXBaseSoundManager::PreCache(long, float)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void PreCache(long, float);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXBaseSoundManager::PreCache(long a1, float a2) {
    S_v1 *v1;
    m_74 = 17;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_4 = 16;
    v1->m_8 = a1 & 0xFFFFFF;
    v1->m_C = (long)(a2 * 1e+02f);
    SendCommand((void *)v1);
}
