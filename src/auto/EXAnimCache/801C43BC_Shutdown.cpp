// @match Shutdown__11EXAnimCache
// 0x801C43BC, 32 bytes: EXAnimCache::Shutdown(void)
struct EXAnimCache;
struct EXAnimCache {
    void Shutdown(void);
    void FreeMainCache(void);
};
void EXAnimCache::Shutdown(void) {
    FreeMainCache();
}
