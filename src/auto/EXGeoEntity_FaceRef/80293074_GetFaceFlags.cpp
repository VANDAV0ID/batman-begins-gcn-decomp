// @match GetFaceFlags__C19EXGeoEntity_FaceRef
// 0x80293074, 48 bytes: EXGeoEntity_FaceRef::GetFaceFlags(void) const
struct EXGeoEntity_FaceRef;
struct S_EXGeoEntity_FaceRef_C;
struct S_v1;
struct EXGeoEntity_FaceRef {
    unsigned short GetFaceFlags(void) const;
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    S_EXGeoEntity_FaceRef_C *m_C;
};
struct S_EXGeoEntity_FaceRef_C {
    unsigned short m_0;
};
struct S_v1 {
    char pad_0[0x24];
    unsigned long m_24;
};
unsigned short EXGeoEntity_FaceRef::GetFaceFlags(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1 == 0 || v1->m_24 != m_4) {
        return 0;
    }
    return m_C->m_0;
}
