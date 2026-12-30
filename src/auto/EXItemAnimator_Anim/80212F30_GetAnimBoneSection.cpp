// @match GetAnimBoneSection__19EXItemAnimator_AnimUlUl
// 0x80212F30, 52 bytes: EXItemAnimator_Anim::GetAnimBoneSection(unsigned long, unsigned long)
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXItemAnimator_Anim {
    long GetAnimBoneSection(unsigned long, unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    long GetAnimBoneSection(unsigned long, unsigned long) const;
};
long EXItemAnimator_Anim::GetAnimBoneSection(unsigned long a1, unsigned long a2) {
    EXItemRender_SkinAnim *v1;
    v1 = (EXItemRender_SkinAnim *)m_110;
    if (v1 == 0) {
        return 0;
    }
    return v1->GetAnimBoneSection(a1, a2);
}
