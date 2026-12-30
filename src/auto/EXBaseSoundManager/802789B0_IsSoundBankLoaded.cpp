// @match IsSoundBankLoaded__C18EXBaseSoundManagerUl
// 0x802789B0, 68 bytes: EXBaseSoundManager::IsSoundBankLoaded(unsigned long) const
struct EXBaseSoundManager;
struct S_v1;
struct S_v3;
struct EXBaseSoundManager {
    long IsSoundBankLoaded(unsigned long) const;
    char pad_0[0xB48];
    unsigned long m_B48;
};
struct S_v1 {
    char pad_0[0x25C];
    unsigned long m_25C;
};
struct S_v3 {
    unsigned long m_0;
};
long EXBaseSoundManager::IsSoundBankLoaded(unsigned long a1) const {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    v1 = (S_v1 *)m_B48;
    v2 = v1->m_25C;
    if (v2 == 0) {
L1:;
        return 1;
    }
    v3 = (S_v3 *)((char *)v1 + 556);
    v4 = 10;
    v5 = a1 & 0xFFFFFF;
    do {
        v6 = v3->m_0;
        v3 = (S_v3 *)((char *)v3 + 4);
        if (v6 == v5) {
            goto L1;
        }
    } while (--v4);
    return 0;
}
