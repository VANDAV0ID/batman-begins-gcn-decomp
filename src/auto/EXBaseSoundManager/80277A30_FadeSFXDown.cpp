// @match FadeSFXDown__18EXBaseSoundManagerlSc
// 0x80277A30, 64 bytes: EXBaseSoundManager::FadeSFXDown(long, signed char)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void FadeSFXDown(long, signed char);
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
void EXBaseSoundManager::FadeSFXDown(long a1, signed char a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 116);
    m_74 = 11;
    v1->m_8 = a1;
    v1->m_4 = 16;
    v1->m_C = a2;
    SendCommand((void *)v1);
}
