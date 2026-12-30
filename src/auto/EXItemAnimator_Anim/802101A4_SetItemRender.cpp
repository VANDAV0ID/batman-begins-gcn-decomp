// @match SetItemRender__19EXItemAnimator_AnimP21EXItemRender_SkinAnim
// 0x802101A4, 12 bytes: EXItemAnimator_Anim::SetItemRender(EXItemRender_SkinAnim *)
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    void SetItemRender(EXItemRender_SkinAnim *);
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct EXItemRender_SkinAnim {
    EXItemAnimator_Anim *m_0;
};
void EXItemAnimator_Anim::SetItemRender(EXItemRender_SkinAnim *a1) {
    m_110 = a1;
    a1->m_0 = this;
}
