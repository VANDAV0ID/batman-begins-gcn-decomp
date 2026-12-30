// @match Entity__C19EXGeoEntity_FaceRef
// 0x80292668, 48 bytes: EXGeoEntity_FaceRef::Entity(void) const
struct EXGeoEntity_FaceRef;
struct S_EXGeoEntity_FaceRef_0;
struct EXGeoEntity_FaceRef {
    unsigned long Entity(void) const;
    S_EXGeoEntity_FaceRef_0 *m_0;
    unsigned long m_4;
    unsigned long m_8;
};
struct S_EXGeoEntity_FaceRef_0 {
    char pad_0[0x24];
    unsigned long m_24;
};
unsigned long EXGeoEntity_FaceRef::Entity(void) const {
    if (m_8 != 0 && m_0->m_24 != m_4) {
        return 0;
    }
    return m_8;
}
