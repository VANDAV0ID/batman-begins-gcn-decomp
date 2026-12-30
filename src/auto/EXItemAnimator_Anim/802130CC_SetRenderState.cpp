// @match SetRenderState__19EXItemAnimator_AnimUlSc
// 0x802130CC, 116 bytes: EXItemAnimator_Anim::SetRenderState(unsigned long, signed char)
struct EXItemAnimator;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator {
    void SetRenderState(unsigned long, signed char);
};
struct EXItemAnimator_Anim {
    void SetRenderState(unsigned long, signed char);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    void SetRenderState(unsigned long, signed char);
};
void EXItemAnimator_Anim::SetRenderState(unsigned long a1, signed char a2) {
    unsigned long v1;
    EXItemRender_SkinAnim *v2;
    v1 = a1 & 0x7F000000;
    if (v1 == 0x2000000 || v1 == 0xE000000) {
        v2 = (EXItemRender_SkinAnim *)m_110;
        if (v2) {
            v2->SetRenderState(a1, a2);
        }
    }
    ((EXItemAnimator *)this)->SetRenderState(a1, a2);
}
