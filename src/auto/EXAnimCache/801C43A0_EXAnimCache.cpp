// @match __11EXAnimCache
// 0x801C43A0, 28 bytes: EXAnimCache::EXAnimCache(void)
struct EXAnimCache;
struct EXAnimCache {
    EXAnimCache(void);
    unsigned long m_0;
    char pad_4[0xC];
    unsigned long m_10;
    char pad_14[0x8];
    unsigned long m_1C;
    char pad_20[0xC];
    unsigned char m_2C;
};
EXAnimCache::EXAnimCache(void) {
    m_0 = 0;
    m_10 = 0;
    m_1C = 0;
    m_2C = 0;
}
