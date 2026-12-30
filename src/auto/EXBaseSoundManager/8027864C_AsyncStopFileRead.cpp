// @match AsyncStopFileRead__18EXBaseSoundManagerUl
// 0x8027864C, 60 bytes: EXBaseSoundManager::AsyncStopFileRead(unsigned long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void AsyncStopFileRead(unsigned long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXBaseSoundManager::AsyncStopFileRead(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 21;
    v1->m_8 = a1;
    v1->m_4 = 12;
    SendCommand((void *)v1);
}
