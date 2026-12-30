// @match Invalidate__11XDatumCache
// 0x80154F78, 12 bytes: XDatumCache::Invalidate(void)
struct XDatumCache;
struct XDatumCache {
    void Invalidate(void);
    char pad_0[0x78];
    unsigned long m_78;
};
void XDatumCache::Invalidate(void) {
    m_78 = 0;
}
