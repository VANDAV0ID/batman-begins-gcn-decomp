// @match FreeSubCache__11EXAnimCache
// 0x801C4B08, 192 bytes: EXAnimCache::FreeSubCache(void)
struct EXAnimCache;
struct S_i0;
struct S_v6;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXAnimCache {
    void FreeSubCache(void);
    void WaitCopyToSubCacheAll(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x10];
    unsigned long m_1C;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x20];
};
struct S_v6 {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    char pad_1C[0x8];
};
void EXFree(void *);
void EXAnimCache::FreeSubCache(void) {
    long v1;
    long v2;
    unsigned long v4;
    long v5;
    S_v6 *v6;
    unsigned long v7;
    v1 = 1;
    if (m_0 == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    WaitCopyToSubCacheAll();
    v2 = 0;
    while (v2 < (long)m_8) {
        v4 = m_0;
        v5 = 1;
        v6 = &At((S_v6 *)v4, v2);
        if (At((S_i0 *)v4, v2).m_0 == 0) {
            v5 = 0;
        }
        if (v5) {
            v6->m_18 = 0;
            v6->m_14 = -1;
        }
        v2 = v2 + 1;
    }
    v7 = m_1C;
    if (v7 == 0) {
        return;
    }
    EXFree((void *)v7);
    m_1C = 0;
}
