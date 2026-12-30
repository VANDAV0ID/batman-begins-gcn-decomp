// @match Remove__18EXBaseSoundManagerPvl
// 0x80278284, 64 bytes: EXBaseSoundManager::Remove(void *, long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void Remove(void *, long);
    void SendCommand(void *);
    char pad_0[0x74];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    void *m_8;
    unsigned long m_C;
};
void EXBaseSoundManager::Remove(void *a1, long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 7;
    v1->m_8 = a1;
    v1->m_4 = 16;
    v1->m_C = a2;
    SendCommand((void *)v1);
}
