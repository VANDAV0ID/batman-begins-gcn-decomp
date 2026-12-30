// @match WaitCopyToSubCache__C16EXAnimCacheEntry
// 0x801C438C, 20 bytes: EXAnimCacheEntry::WaitCopyToSubCache(void) const
struct EXAnimCacheEntry;
struct EXAnimCacheEntry {
    void WaitCopyToSubCache(void) const;
    char pad_0[0x20];
    unsigned short m_20;
};
void EXAnimCacheEntry::WaitCopyToSubCache(void) const {
    if ((m_20 & 2) == 0) {
        return;
    }
    do {
    } while ((m_20 & 2));
}
