// @match AddCloneSkin__19EXItemAnimator_AnimR14EXGeoRefObject
// 0x80213368, 36 bytes: EXItemAnimator_Anim::AddCloneSkin(EXGeoRefObject &)
struct EXGeoRefObject;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    void AddCloneSkin(EXGeoRefObject &);
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct EXItemRender_SkinAnim {
    void AddCloneSkin(EXGeoRefObject &);
};
void EXItemAnimator_Anim::AddCloneSkin(EXGeoRefObject &a1) {
    m_110->AddCloneSkin(a1);
}
