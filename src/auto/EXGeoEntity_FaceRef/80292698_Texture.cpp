// @match Texture__C19EXGeoEntity_FaceRef
// 0x80292698, 120 bytes: EXGeoEntity_FaceRef::Texture(void) const
struct EXGeoEntity_FaceRef;
struct S_EXGeoEntity_FaceRef_10;
struct S_EXGeoEntity_FaceRef_8;
struct S_v1;
struct S_v1_34;
struct S_v2;
struct EXGeoEntity_FaceRef {
    long Texture(void) const;
    long Entity(void) const;
    char pad_0[0x8];
    S_EXGeoEntity_FaceRef_8 *m_8;
    char pad_C[0x4];
    S_EXGeoEntity_FaceRef_10 *m_10;
};
struct S_EXGeoEntity_FaceRef_10 {
    char pad_0[0x2];
    unsigned short m_2;
};
struct S_EXGeoEntity_FaceRef_8 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v1 {
    char pad_0[0x34];
    S_v1_34 *m_34;
};
struct S_v1_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
long EXGeoEntity_FaceRef::Texture(void) const {
    S_v1 *v1;
    S_v2 *v2;
    unsigned short v3;
    if (Entity() == 0) {
        return 0;
    }
    v1 = 0;
    v2 = (S_v2 *)m_8->m_4C;
    if (v2) {
        v1 = (S_v1 *)v2->m_20;
    }
    v3 = m_10->m_2;
    return *(unsigned long *)((((unsigned long)v3 >> 4) & 4092) + v1->m_34->m_8) + (v3 & 63) * 52;
}
