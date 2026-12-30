// @match SFXSetGameEffectValues__18EXBaseSoundManagerlflll
// 0x80278778, 100 bytes: EXBaseSoundManager::SFXSetGameEffectValues(long, float, long, long, long)
struct EXBaseSoundManager;
struct S_v1;
struct EXBaseSoundManager {
    void SFXSetGameEffectValues(long, float, long, long, long);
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
    unsigned long m_14;
    unsigned long m_18;
};
void EXBaseSoundManager::SFXSetGameEffectValues(long a1, float a2, long a3, long a4, long a5) {
    S_v1 *v1;
    m_74 = 30;
    v1 = (S_v1 *)((char *)this + 116);
    v1->m_8 = a1;
    v1->m_4 = 28;
    v1->m_10 = a3;
    v1->m_14 = a4;
    v1->m_C = (long)(a2 * 1e+03f);
    v1->m_18 = a5;
    SendCommand((void *)v1);
}
