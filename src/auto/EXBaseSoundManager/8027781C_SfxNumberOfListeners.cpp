// @match SfxNumberOfListeners__C18EXBaseSoundManager
// 0x8027781C, 48 bytes: EXBaseSoundManager::SfxNumberOfListeners(void) const
struct EXBaseSoundManager;
struct S_l8;
struct EXBaseSoundManager {
    unsigned long SfxNumberOfListeners(void) const;
    char pad_0[0x18];
    unsigned long m_18;
    char pad_1C[0x20];
    unsigned long m_3C;
};
struct S_l8 {
    unsigned long m_0;
    char pad_4[0x4];
};
unsigned long EXBaseSoundManager::SfxNumberOfListeners(void) const {
    S_l8 l8;
    S_l8 *v1;
    char *v2;
    v1 = &l8;
    v2 = (char *)this + 60;
    l8.m_0 = m_18;
    if ((long)m_3C <= (long)m_18) {
        v1 = (S_l8 *)v2;
    }
    return v1->m_0;
}
