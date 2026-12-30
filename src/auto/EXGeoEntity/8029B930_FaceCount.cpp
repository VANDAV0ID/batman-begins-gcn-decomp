// @match FaceCount__C11EXGeoEntity
// 0x8029B930, 76 bytes: EXGeoEntity::FaceCount(void) const
struct EXGeoEntity;
struct S_v4;
struct EXGeoEntity {
    long FaceCount(void) const;
    char pad_0[0x58];
    unsigned long m_58;
    char pad_5C[0x48];
    unsigned long m_A4;
};
struct S_v4 {
    unsigned short m_0;
};
long EXGeoEntity::FaceCount(void) const {
    unsigned long v1;
    long v2;
    char *v3;
    S_v4 *v4;
    unsigned long v5;
    unsigned short v6;
    unsigned short v7;
    v1 = m_58;
    v2 = 0;
    v3 = (char *)this + 88;
    v4 = 0;
    if (v1) {
        v4 = (S_v4 *)(v3 + v1);
    }
    v5 = m_A4;
    v6 = 0;
    if ((unsigned long)v2 < v5) {
        v7 = v4->m_0;
        while (v6 < v5) {
            v2 = v2 + v7;
            v6 = (unsigned short)(v6 + 1);
        }
    }
    return v2;
}
