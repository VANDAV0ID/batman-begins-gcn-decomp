// @match GeoParticleHeader__21EXGeoComplexRefObject
// 0x801EA1B0, 80 bytes: EXGeoComplexRefObject::GeoParticleHeader(void)
struct EXGeoComplexRefObject;
struct EXGeoFile;
struct S_v1;
struct EXGeoComplexRefObject {
    long GeoParticleHeader(void);
    long GeoParticleHeader(EXGeoFile *, unsigned long);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x24];
    unsigned long m_24;
};
long EXGeoComplexRefObject::GeoParticleHeader(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        m_C = (long)v1;
        return 0;
    }
    v2 = v1->m_24;
    if (m_8 == v2) {
        return m_C;
    }
    return GeoParticleHeader((EXGeoFile *)v1, v2);
}
