// @match ReloadSeqToMainCache__11EXAnimCacheP16EXAnimCacheEntryPUc
// 0x801C4148, 136 bytes: EXAnimCache::ReloadSeqToMainCache(EXAnimCacheEntry *, unsigned char *)
struct EXAnimCache;
struct EXAnimCacheEntry;
struct EXAnimCache {
    void ReloadSeqToMainCache(EXAnimCacheEntry *, unsigned char *);
    void StartCopyToMainCache(void *, void *, unsigned long, unsigned short *, unsigned short) const;
    unsigned long m_0;
    char pad_4[0xC];
    unsigned long m_10;
    char pad_14[0x18];
    unsigned char m_2C;
};
struct EXAnimCacheEntry {
    void WaitCopyToMainCache(void) const;
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x10];
    unsigned long m_1C;
};
void EXAnimCache::ReloadSeqToMainCache(EXAnimCacheEntry *a1, unsigned char *a2) {
    long v1;
    if (m_2C) {
        return;
    }
    v1 = 1;
    if (m_0 == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        for (;;) {
        }
    }
    a1->WaitCopyToMainCache();
    StartCopyToMainCache((void *)(m_10 + a1->m_1C), (void *)a2, a1->m_8, (unsigned short *)((char *)a1 + 32), 1);
}
