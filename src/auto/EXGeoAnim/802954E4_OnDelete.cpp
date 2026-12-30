// @match OnDelete__9EXGeoAnimP11EXGeoHeaderP17EXGeoObjectHeader
// 0x802954E4, 88 bytes: EXGeoAnim::OnDelete(EXGeoHeader *, EXGeoObjectHeader *)
struct EXAnimCacheEntry;
struct EXGeoAnim;
struct EXGeoBaseAnim;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXAnimCacheEntry {
    void RemoveSeqFromMainCache(void);
};
struct EXGeoAnim {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXGeoBaseAnim {
    void OnDelete(EXGeoHeader *, EXGeoObjectHeader *);
};
void EXGeoAnim::OnDelete(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    EXAnimCacheEntry *v1;
    v1 = (EXAnimCacheEntry *)m_4;
    if (v1) {
        v1->RemoveSeqFromMainCache();
        m_4 = 0;
    }
    ((EXGeoBaseAnim *)this)->OnDelete(a1, a2);
}
