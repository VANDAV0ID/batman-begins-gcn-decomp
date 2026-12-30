// @match FreeMainCache__11EXAnimCache
// 0x801C44DC, 108 bytes: EXAnimCache::FreeMainCache(void)
struct EXAnimCache;
struct EXAnimCache {
    void FreeMainCache(void);
    void WaitCopyToMainCacheAll(void);
    void FreeSubCache(void);
    unsigned long m_0;
};
void EXFree(void *);
void EXAnimCache::FreeMainCache(void) {
    long v1;
    unsigned long v2;
    v1 = 1;
    if (m_0 == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    WaitCopyToMainCacheAll();
    FreeSubCache();
    v2 = m_0;
    if (v2 == 0) {
        return;
    }
    EXFree((void *)v2);
    m_0 = 0;
}
