// @match WaitCopyToMainCache__C16EXAnimCacheEntry
// 0x801C4244, 20 bytes: EXAnimCacheEntry::WaitCopyToMainCache(void) const
struct EXAnimCacheEntry;
struct EXAnimCacheEntry {
    void WaitCopyToMainCache(void) const;
    char pad_0[0x20];
    unsigned short m_20;
};
void EXAnimCacheEntry::WaitCopyToMainCache(void) const {
    if ((m_20 & 1) == 0) {
        return;
    }
    do {
    } while ((m_20 & 1));
}
