// @match FadeMusicDown__18EXBaseSoundManagerlSc
// 0x80277994, 100 bytes: EXBaseSoundManager::FadeMusicDown(long, signed char)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void FadeMusicDown(long, signed char);
    void SendCommand(void *);
    char pad_0[0x40];
    unsigned long m_40;
    unsigned char m_44;
    char pad_45[0x2F];
    unsigned long m_74;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXBaseSoundManager::FadeMusicDown(long a1, signed char a2) {
    S_v1 *v1;
    m_74 = 13;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_8 = a1;
    v1->m_4 = 16;
    v1->m_C = a2;
    SendCommand((void *)v1);
    if (a2) {
        return;
    }
    m_44 = a2;
    m_40 = -1;
}
