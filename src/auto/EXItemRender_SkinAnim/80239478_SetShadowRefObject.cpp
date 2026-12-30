// @match SetShadowRefObject__21EXItemRender_SkinAnimR18EXGeoBaseRefObject
// 0x80239478, 68 bytes: EXItemRender_SkinAnim::SetShadowRefObject(EXGeoBaseRefObject &)
struct EXGeoBaseRefObject;
struct EXGeoComplexRefObject;
struct EXItemRender_SkinAnim;
struct EXGeoComplexRefObject {
    void Set(EXGeoBaseRefObject &);
};
struct EXItemRender_SkinAnim {
    void SetShadowRefObject(EXGeoBaseRefObject &);
    void UpdateSkinTables(void);
    char pad_0[0xF];
    unsigned char m_F;
};
void EXItemRender_SkinAnim::SetShadowRefObject(EXGeoBaseRefObject &a1) {
    ((EXGeoComplexRefObject *)((char *)this + 104))->Set(a1);
    m_F |= 2;
    UpdateSkinTables();
}
