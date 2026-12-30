// @match GeoAnimSkinHeader__C21EXGeoComplexRefObject
// 0x801E9D5C, 156 bytes: EXGeoComplexRefObject::GeoAnimSkinHeader(void) const
struct EXGeoComplexRefObject;
struct S_v1;
struct S_v2;
template <class T> inline T Val(T v) { return v; }
struct EXGeoComplexRefObject {
    unsigned long GeoAnimSkinHeader(void) const;
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
struct S_v2 {
    char pad_0[0x64];
    unsigned long m_64;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
inline char *RelFind(unsigned long id, void *t, int n) { long i = EXGeoCommonArray_FindIndex(id, t, n); if (i >= 0) return RelGet((char *)t + 4) + i * n; return 0; }
unsigned long EXGeoComplexRefObject::GeoAnimSkinHeader(void) const {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    if (v1) {
        if (m_8 == Val(v1->m_24)) {
            return m_C;
        }
        v2 = (S_v2 *)v1->m_20;
        if (v2) {
            return (long)RelFind(m_4, (void *)((char *)v2 + 96), 36);
        }
    }
    return 0;
}
