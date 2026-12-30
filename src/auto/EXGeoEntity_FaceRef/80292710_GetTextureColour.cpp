// @match GetTextureColour__C19EXGeoEntity_FaceRef
// 0x80292710, 80 bytes: EXGeoEntity_FaceRef::GetTextureColour(void) const
struct EXGeoEntity_FaceRef;
struct S_res;
struct S_v1;
struct S_v1_4;
struct EXGeoEntity_FaceRef {
    S_res GetTextureColour(void) const;
    long Texture(void) const;
};
struct S_res {
    S_res(S_v1 *v0) { m_0 = v0; }
    S_v1 *m_0;
};
struct S_v1 {
    char pad_0[0x4];
    S_v1_4 *m_4;
};
struct S_v1_4 {
    char pad_0[0x18];
    unsigned long m_18;
};
S_res EXGeoEntity_FaceRef::GetTextureColour(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)Texture();
    if (v1) {
        return *(S_res *)&v1->m_4->m_18;
    }
    return S_res(v1);
}
