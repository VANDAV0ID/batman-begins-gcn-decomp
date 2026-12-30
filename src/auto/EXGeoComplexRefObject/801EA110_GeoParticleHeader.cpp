// @match GeoParticleHeader__21EXGeoComplexRefObjectP9EXGeoFileUl
// 0x801EA110, 160 bytes: EXGeoComplexRefObject::GeoParticleHeader(EXGeoFile *, unsigned long)
struct EXGeoComplexRefObject;
struct EXGeoFile;
struct S_v1;
struct EXGeoComplexRefObject {
    S_v1 *GeoParticleHeader(EXGeoFile *, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    S_v1 *m_C;
};
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v1 {
    char pad_0[0x8C];
    unsigned long m_8C;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
S_v1 *EXGeoComplexRefObject::GeoParticleHeader(EXGeoFile *a1, unsigned long a2) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    char *v4;
    long v5;
    long v6;
    if (a1) {
        v1 = (S_v1 *)a1->m_20;
    } else {
        v1 = 0;
    }
    if (v1) {
        v2 = EXGeoCommonArray_FindIndex(m_4, (void *)((char *)v1 + 136), 16);
        if (v2 >= 0) {
            v3 = v1->m_8C;
            v4 = (char *)v1 + 140;
            v5 = 0;
            if (v3) {
                v5 = (long)(v4 + v3);
            }
            v6 = v5 + (v2 << 4);
        } else {
            v6 = 0;
        }
        m_C = (S_v1 *)v6;
        if (v6 == 0) {
            goto L11;
        }
        m_8 = a2;
    } else {
        m_C = v1;
    }
L11:;
    return m_C;
}
