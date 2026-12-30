// @match SetSkinRefObject__19EXItemAnimator_AnimR14EXGeoRefObject
// 0x80213308, 36 bytes: EXItemAnimator_Anim::SetSkinRefObject(EXGeoRefObject &)
struct EXGeoBaseRefObject;
struct EXGeoRefObject;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    void SetSkinRefObject(EXGeoRefObject &);
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct EXItemRender_SkinAnim {
    void SetSkinRefObject(EXGeoBaseRefObject &);
};
void EXItemAnimator_Anim::SetSkinRefObject(EXGeoRefObject &a1) {
    m_110->SetSkinRefObject(*(EXGeoBaseRefObject *)&a1);
}
