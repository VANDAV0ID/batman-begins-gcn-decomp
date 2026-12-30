// @match SFXUpdateRequestedList__18EXBaseSoundManager
// 0x80278984, 44 bytes: EXBaseSoundManager::SFXUpdateRequestedList(void)
struct EXBaseSoundManager;
struct S_a1;
struct S_v1;
struct S_a1 {
    unsigned long m_0;
    char pad_4[0x8];
};
struct EXBaseSoundManager {
    void SFXUpdateRequestedList(void);
    char pad_0[0x880];
    S_a1 m_880[60];
};
struct S_v1 {
    unsigned long m_0;
};
void EXBaseSoundManager::SFXUpdateRequestedList(void) {
    unsigned long v3;
    long v4;
    v4 = 0;
    while (v4 < 60) {
        v3 = m_880[v4].m_0;
        if ((long)v3 > 0) {
            m_880[v4].m_0 = v3 + -1;
        }
        v4 = v4 + 1;
    }
}
