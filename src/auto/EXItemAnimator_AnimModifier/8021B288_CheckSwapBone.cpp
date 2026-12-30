// @match CheckSwapBone__27EXItemAnimator_AnimModifierUlUl
// 0x8021B288, 120 bytes: EXItemAnimator_AnimModifier::CheckSwapBone(unsigned long, unsigned long)
struct EXFlipInfo;
struct EXItemAnimator_AnimModifier;
struct EXItemRender_SkinAnim;
struct EXFlipInfo {
    void AddSwapBone(unsigned long, unsigned long);
};
struct EXItemAnimator_AnimModifier {
    void CheckSwapBone(unsigned long, unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0xA4];
    EXFlipInfo *m_1B8;
};
struct EXItemRender_SkinAnim {
    long GetAnimBoneSection(unsigned long, unsigned long) const;
};
void EXItemAnimator_AnimModifier::CheckSwapBone(unsigned long a1, unsigned long a2) {
    EXItemRender_SkinAnim *v1;
    v1 = (EXItemRender_SkinAnim *)m_110;
    if (v1 == 0) {
        return;
    }
    if (v1->GetAnimBoneSection(a1, 0) == 0) {
        return;
    }
    if (v1->GetAnimBoneSection(a2, 0) == 0) {
        return;
    }
    m_1B8->AddSwapBone(a1, a2);
}
