// @match SetEnvironment__18EXBaseSoundManagerlll
// 0x80278688, 68 bytes: EXBaseSoundManager::SetEnvironment(long, long, long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SetEnvironment(long, long, long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
void EXBaseSoundManager::SetEnvironment(long a1, long a2, long a3) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 18;
    v1->m_8 = a1;
    v1->m_4 = 20;
    v1->m_C = a2;
    v1->m_10 = a3;
    SendCommand((void *)v1);
}
