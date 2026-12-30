// @match IsSoundDetailsTableLoaded__18EXBaseSoundManagerUl
// 0x80276C28, 80 bytes: EXBaseSoundManager::IsSoundDetailsTableLoaded(unsigned long)
struct EXBaseSoundManager;
struct S_g_3AD848;
struct S_v3;
struct S_v3_0;
struct EXBaseSoundManager {
    static long IsSoundDetailsTableLoaded(unsigned long);
    static S_g_3AD848 m_SoundDetailsFileArray;
};
struct S_g_3AD848 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    S_v3_0 *m_0;
};
struct S_v3_0 {
    char pad_0[0x20];
    unsigned long m_20;
};
long EXBaseSoundManager::IsSoundDetailsTableLoaded(unsigned long a1) {
    long v1;
    v1 = 0;
    while (v1 < (long)EXBaseSoundManager::m_SoundDetailsFileArray.m_8) {
        if (((S_v3_0 * *)EXBaseSoundManager::m_SoundDetailsFileArray.m_C)[v1]->m_20 == a1) {
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
