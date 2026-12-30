// @match SetLodMax__19EXItemAnimator_AnimUl
// 0x802131CC, 36 bytes: EXItemAnimator_Anim::SetLodMax(unsigned long)
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    void SetLodMax(unsigned long);
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct EXItemRender_SkinAnim {
    void SetLodMax(unsigned long);
};
void EXItemAnimator_Anim::SetLodMax(unsigned long a1) {
    m_110->SetLodMax(a1);
}
