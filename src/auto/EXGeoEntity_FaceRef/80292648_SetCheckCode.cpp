// @match SetCheckCode__19EXGeoEntity_FaceRef
// 0x80292648, 32 bytes: EXGeoEntity_FaceRef::SetCheckCode(void)
struct EXGeoEntity_FaceRef;
struct S_v1;
struct S_v2;
struct EXGeoEntity_FaceRef {
    void SetCheckCode(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v2 {
    char pad_0[0x24];
    unsigned long m_24;
};
void EXGeoEntity_FaceRef::SetCheckCode(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_8;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_4C;
    m_0 = (long)v2;
    m_4 = v2->m_24;
}
