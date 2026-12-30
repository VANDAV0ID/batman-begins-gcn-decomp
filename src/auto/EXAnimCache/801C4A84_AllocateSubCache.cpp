// @match AllocateSubCache__11EXAnimCacheUlUl
// 0x801C4A84, 132 bytes: EXAnimCache::AllocateSubCache(unsigned long, unsigned long)
struct EXAnimCache;
struct EXAnimCache {
    long AllocateSubCache(unsigned long, unsigned long);
    char pad_0[0x1C];
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
};
long _EXAlloc(unsigned int, unsigned long);
long EXAnimCache::AllocateSubCache(unsigned long a1, unsigned long a2) {
    long v1;
    if (m_1C) {
        for (;;) {
        }
    }
    if (a1 <= 65535) {
        for (;;) {
        }
    }
    v1 = _EXAlloc(a1, 1);
    m_1C = v1;
    if (v1 == 0) {
        for (;;) {
        }
    }
    m_20 = a1;
    m_24 = 0;
    m_28 = a2;
    return 1;
}
