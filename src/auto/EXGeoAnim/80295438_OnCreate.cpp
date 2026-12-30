// @match OnCreate__9EXGeoAnimP11EXGeoHeaderP17EXGeoObjectHeader
// 0x80295438, 172 bytes: EXGeoAnim::OnCreate(EXGeoHeader *, EXGeoObjectHeader *)
struct EXAnimCache;
struct EXAnimCacheEntry;
struct EXGeoAnim;
struct EXGeoAnimLoad;
struct EXGeoAnimLoadArray;
struct EXGeoBaseAnim;
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXAnimCache {
    long AddSeqToMainCache(unsigned char *, unsigned long, unsigned long, unsigned long, EXAnimCacheEntry *&);
    void ReloadSeqToMainCache(EXAnimCacheEntry *, unsigned char *);
    long m_0[4];
};
struct EXGeoAnim {
    void OnCreate(EXGeoHeader *, EXGeoObjectHeader *);
    char pad_0[0x4];
    EXAnimCacheEntry *m_4;
    unsigned long m_8;
};
struct EXGeoAnimLoad {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x4];
};
struct EXGeoAnimLoadArray {
    void AddAnimLoad(EXGeoAnimLoad &);
};
struct EXGeoBaseAnim {
    static unsigned long m_gOnCreateAnimSection;
    void OnCreate(EXGeoHeader *, EXGeoObjectHeader *);
};
struct EXGeoHeader {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x34];
    EXGeoAnimLoadArray *m_3C;
};
extern "C" EXAnimCache g_AnimCache;
void EXGeoAnim::OnCreate(EXGeoHeader *a1, EXGeoObjectHeader *a2) {
    EXGeoAnimLoad l8;
    unsigned long v1;
    char *v2;
    long v3;
    unsigned long v4;
    long v5;
    v1 = (long)m_4;
    ((EXGeoBaseAnim *)this)->OnCreate(a1, a2);
    v2 = (char *)this + 4;
    v3 = (long)(v2 + (long)m_4);
    g_AnimCache.AddSeqToMainCache((unsigned char *)v3, m_8, v1, a1->m_4, *(EXAnimCacheEntry * *)v2);
    if (EXGeoBaseAnim::m_gOnCreateAnimSection) {
        g_AnimCache.ReloadSeqToMainCache(m_4, (unsigned char *)v3);
        return;
    }
    v4 = m_8;
    if (v4 == 0) {
        return;
    }
    v5 = (long)(v3 - (long)(char *)a1);
    l8.m_8 = v1;
    l8.m_4 = v5 + v4;
    l8.m_0 = v5;
    a1->m_3C->AddAnimLoad(l8);
}
