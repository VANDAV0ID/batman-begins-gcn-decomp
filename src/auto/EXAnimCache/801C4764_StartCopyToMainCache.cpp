// @match StartCopyToMainCache__C11EXAnimCachePvT1UlPUsUs
// 0x801C4764, 84 bytes: EXAnimCache::StartCopyToMainCache(void *, void *, unsigned long, unsigned short *, unsigned short) const
struct EXAnimCache;
struct EXAnimCache {
    void StartCopyToMainCache(void *, void *, unsigned long, unsigned short *, unsigned short) const;
};
void GC_ARAM_Write_To(unsigned long, void *, unsigned long);
void EXAnimCache::StartCopyToMainCache(void *a1, void *a2, unsigned long a3, unsigned short *a4, unsigned short a5) const {
    *(short *)(char *)a4 = a5 | *(unsigned short *)(char *)a4;
    GC_ARAM_Write_To((unsigned long)a1, a2, a3);
    *(short *)(char *)a4 = *(unsigned short *)(char *)a4 & ~a5;
}
