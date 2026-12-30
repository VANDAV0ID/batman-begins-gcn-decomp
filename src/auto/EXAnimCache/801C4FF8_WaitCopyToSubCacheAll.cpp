// @match WaitCopyToSubCacheAll__11EXAnimCache
// 0x801C4FF8, 120 bytes: EXAnimCache::WaitCopyToSubCacheAll(void)
struct EXAnimCache;
struct EXAnimCacheEntry;
struct EXAnimCache {
    void WaitCopyToSubCacheAll(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
struct EXAnimCacheEntry {
    void WaitCopyToSubCache(void) const;
};
void EXAnimCache::WaitCopyToSubCacheAll(void) {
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
            v5->WaitCopyToSubCache();
        }
        v1 = v1 + 1;
        v2 = v2 + 36;
    } while (v1 < (long)m_8);
}
