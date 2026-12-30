// @match StartCopyToSubCache__C11EXAnimCachePvT1UlPUsUs
// 0x801C4D4C, 84 bytes: EXAnimCache::StartCopyToSubCache(void *, void *, unsigned long, unsigned short *, unsigned short) const
struct EXAnimCache;
struct EXAnimCache {
    void StartCopyToSubCache(void *, void *, unsigned long, unsigned short *, unsigned short) const;
};
void GC_ARAM_Read_From(void *, void *, unsigned long);
void EXAnimCache::StartCopyToSubCache(void *a1, void *a2, unsigned long a3, unsigned short *a4, unsigned short a5) const {
    *(short *)(char *)a4 = a5 | *(unsigned short *)(char *)a4;
    GC_ARAM_Read_From(a1, a2, a3);
    *(short *)(char *)a4 = *(unsigned short *)(char *)a4 & ~a5;
}
