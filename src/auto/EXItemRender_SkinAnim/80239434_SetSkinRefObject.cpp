// @match SetSkinRefObject__21EXItemRender_SkinAnimR18EXGeoBaseRefObject
// 0x80239434, 68 bytes: EXItemRender_SkinAnim::SetSkinRefObject(EXGeoBaseRefObject &)
struct EXGeoBaseRefObject;
struct EXGeoComplexRefObject;
struct EXItemRender_SkinAnim;
struct EXGeoComplexRefObject {
    void Set(EXGeoBaseRefObject &);
};
struct EXItemRender_SkinAnim {
    void SetSkinRefObject(EXGeoBaseRefObject &);
    void UpdateSkinTables(void);
    char pad_0[0xF];
    unsigned char m_F;
};
void EXItemRender_SkinAnim::SetSkinRefObject(EXGeoBaseRefObject &a1) {
    ((EXGeoComplexRefObject *)((char *)this + 136))->Set(a1);
    m_F |= 8;
    UpdateSkinTables();
}
