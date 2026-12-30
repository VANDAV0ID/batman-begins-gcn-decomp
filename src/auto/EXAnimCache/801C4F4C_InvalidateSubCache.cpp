// @match InvalidateSubCache__11EXAnimCache
// 0x801C4F4C, 172 bytes: EXAnimCache::InvalidateSubCache(void)
struct EXAnimCache;
struct S_i0;
struct S_v5;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXAnimCache {
    void InvalidateSubCache(void);
    void WaitCopyToSubCacheAll(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x18];
    unsigned long m_24;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x20];
};
struct S_v5 {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    char pad_1C[0x8];
};
void EXAnimCache::InvalidateSubCache(void) {
    long v1;
    unsigned long v3;
    long v4;
    S_v5 *v5;
    long v6;
    WaitCopyToSubCacheAll();
    v1 = 0;
    while (v1 < (long)m_8) {
        v3 = m_0;
        v4 = 1;
        v5 = &At((S_v5 *)v3, v1);
        if (At((S_i0 *)v3, v1).m_0 == 0) {
            v4 = 0;
        }
        if (v4) {
            v6 = 1;
            if (v5->m_18 == 0) {
                v6 = 0;
            }
            if (v6) {
                v5->m_18 = 0;
                v5->m_14 = -1;
            }
        }
        v1 = v1 + 1;
    }
    m_24 = 0;
}
