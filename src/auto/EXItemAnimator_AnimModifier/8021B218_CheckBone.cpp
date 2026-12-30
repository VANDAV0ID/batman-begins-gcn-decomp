// @match CheckBone__27EXItemAnimator_AnimModifierUl
// 0x8021B218, 112 bytes: EXItemAnimator_AnimModifier::CheckBone(unsigned long)
struct EXFlipInfo;
struct EXItemAnimator_AnimModifier;
struct EXItemRender_SkinAnim;
struct S_v2;
struct EXFlipInfo {
    void AddRootBone(unsigned long);
    void AddCentreBone(unsigned long);
};
struct EXItemAnimator_AnimModifier {
    void CheckBone(unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0xA4];
    EXFlipInfo *m_1B8;
};
struct EXItemRender_SkinAnim {
    long GetAnimBoneSection(unsigned long, unsigned long) const;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned short m_8;
};
void EXItemAnimator_AnimModifier::CheckBone(unsigned long a1) {
    EXItemRender_SkinAnim *v1;
    S_v2 *v2;
    v1 = (EXItemRender_SkinAnim *)m_110;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->GetAnimBoneSection(a1, 0);
    if (v2 == 0) {
        return;
    }
    if (v2->m_8 == 0) {
        m_1B8->AddRootBone(a1);
        return;
    }
    m_1B8->AddCentreBone(a1);
}
