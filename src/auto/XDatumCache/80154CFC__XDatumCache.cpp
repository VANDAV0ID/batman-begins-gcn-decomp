// @match _._11XDatumCache
// 0x80154CFC, 72 bytes: XDatumCache::~XDatumCache(void)
struct XDatumCache;
struct XDatumCache {
    ~XDatumCache(void);
    void Destroy(void);
    char pad_0[0x6C];
    unsigned long m_6C;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XDatumCache::~XDatumCache(void) {
    Destroy();
    EXFree((void *)m_6C);
}
