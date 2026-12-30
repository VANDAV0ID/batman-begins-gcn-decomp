// @match SetLodMin__19EXItemAnimator_AnimUl
// 0x802131A8, 36 bytes: EXItemAnimator_Anim::SetLodMin(unsigned long)
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    void SetLodMin(unsigned long);
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct EXItemRender_SkinAnim {
    void SetLodMin(unsigned long);
};
void EXItemAnimator_Anim::SetLodMin(unsigned long a1) {
    m_110->SetLodMin(a1);
}
