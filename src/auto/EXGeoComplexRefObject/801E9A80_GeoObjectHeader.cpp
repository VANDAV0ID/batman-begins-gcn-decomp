// @match GeoObjectHeader__C21EXGeoComplexRefObject
// 0x801E9A80, 96 bytes: EXGeoComplexRefObject::GeoObjectHeader(void) const
struct EXGeoComplexRefObject;
struct EXGeoHeader;
struct S_v1;
struct EXGeoComplexRefObject {
    unsigned long GeoObjectHeader(void) const;
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct EXGeoHeader {
    long GeoObjectHeader(unsigned long) const;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
unsigned long EXGeoComplexRefObject::GeoObjectHeader(void) const {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    EXGeoHeader *v4;
    unsigned long v5;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = v1->m_24;
        v3 = m_8;
        if (v3 == v2) {
            return m_C;
        }
        v4 = (EXGeoHeader *)v1->m_20;
        if (v4) {
            v5 = m_4;
            return v4->GeoObjectHeader(v5);
        }
    }
    return 0;
}
