// @match SetReflectionRefObject__21EXItemRender_SkinAnimR18EXGeoBaseRefObject
// 0x802394BC, 68 bytes: EXItemRender_SkinAnim::SetReflectionRefObject(EXGeoBaseRefObject &)
struct EXGeoBaseRefObject;
struct EXGeoComplexRefObject;
struct EXItemRender_SkinAnim;
struct EXGeoComplexRefObject {
    void Set(EXGeoBaseRefObject &);
};
struct EXItemRender_SkinAnim {
    void SetReflectionRefObject(EXGeoBaseRefObject &);
    void UpdateSkinTables(void);
    char pad_0[0xF];
    unsigned char m_F;
};
void EXItemRender_SkinAnim::SetReflectionRefObject(EXGeoBaseRefObject &a1) {
    ((EXGeoComplexRefObject *)((char *)this + 120))->Set(a1);
    m_F |= 4;
    UpdateSkinTables();
}
