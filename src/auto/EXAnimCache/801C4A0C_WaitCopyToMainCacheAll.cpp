// @match WaitCopyToMainCacheAll__11EXAnimCache
// 0x801C4A0C, 120 bytes: EXAnimCache::WaitCopyToMainCacheAll(void)
struct EXAnimCache;
struct EXAnimCacheEntry;
struct EXAnimCache {
    void WaitCopyToMainCacheAll(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
struct EXAnimCacheEntry {
    void WaitCopyToMainCache(void) const;
};
void EXAnimCache::WaitCopyToMainCacheAll(void) {
    long v1;
    long v2;
    unsigned long v3;
    long v4;
    EXAnimCacheEntry *v5;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = m_0;
        v4 = 1;
        v5 = (EXAnimCacheEntry *)(v3 + v2);
        if (*(unsigned long *)(v3 + v2) == 0) {
            v4 = 0;
        }
        if (v4) {
            v5->WaitCopyToMainCache();
        }
        v1 = v1 + 1;
        v2 = v2 + 36;
    } while (v1 < (long)m_8);
}
