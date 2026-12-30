// @match AutoCreateLegModifiers__27EXItemAnimator_AnimModifier
// 0x8021BF70, 384 bytes: EXItemAnimator_AnimModifier::AutoCreateLegModifiers(void)
struct EXItemAnimator_AnimModifier;
struct EXItemRender_SkinAnim;
struct EXLegAdjuster;
struct S_l8;
struct S_l8_0;
struct S_l8_4;
struct S_l8_8;
struct S_v4;
struct S_v7;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXLegAdjuster, EXLegAdjuster &> {
    long AddSpace(int);
};
struct EXItemAnimator_AnimModifier {
    void AutoCreateLegModifiers(void);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    long GetAnimBoneSection(unsigned long, unsigned long) const;
};
struct EXLegAdjuster {
    void Reset(void);
    char pad_0[0x90];
    unsigned long m_90;
};
struct S_l8 {
    S_l8_0 *m_0;
    S_l8_4 *m_4;
    S_l8_8 *m_8;
    char pad_C[0x4];
};
struct S_l8_0 {
    char pad_0[0x8];
    unsigned short m_8;
};
struct S_l8_4 {
    char pad_0[0x8];
    unsigned short m_8;
};
struct S_l8_8 {
    char pad_0[0x8];
    unsigned short m_8;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v7 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXItemAnimator_AnimModifier::AutoCreateLegModifiers(void) {
    S_l8 l8;
    EXItemRender_SkinAnim *v1;
    long v2;
    EXLegAdjuster *v3;
    S_v4 *v4;
    long v5;
    EXLegAdjuster *v6;
    S_v7 *v7;
    v1 = (EXItemRender_SkinAnim *)m_110;
    if (v1 == 0) {
        return;
    }
    l8.m_0 = (S_l8_0 *)v1->GetAnimBoneSection(0xE000016, 0);
    l8.m_4 = (S_l8_4 *)v1->GetAnimBoneSection(0xE000017, 0);
    v2 = v1->GetAnimBoneSection(0xE000018, 0);
    l8.m_8 = (S_l8_8 *)v2;
    if (l8.m_0 == 0) {
        return;
    }
    if (l8.m_4 == 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (EXLegAdjuster *)((EXDataArray<EXLegAdjuster, EXLegAdjuster &> *)((char *)this + 400))->AddSpace(1);
    v3->Reset();
    v4 = (S_v4 *)((char *)v3 + 144);
    v3->m_90 = l8.m_0->m_8;
    v4->m_4 = l8.m_4->m_8;
    v4->m_8 = l8.m_8->m_8;
    l8.m_0 = (S_l8_0 *)v1->GetAnimBoneSection(0xE000019, 0);
    l8.m_4 = (S_l8_4 *)v1->GetAnimBoneSection(0xE00001A, 0);
    v5 = v1->GetAnimBoneSection(0xE00001B, 0);
    l8.m_8 = (S_l8_8 *)v5;
    if (l8.m_0 == 0) {
        return;
    }
    if (l8.m_4 == 0) {
        return;
    }
    if (v5 == 0) {
        return;
    }
    v6 = (EXLegAdjuster *)((EXDataArray<EXLegAdjuster, EXLegAdjuster &> *)((char *)this + 400))->AddSpace(1);
    v6->Reset();
    v7 = (S_v7 *)((char *)v6 + 144);
    v6->m_90 = l8.m_0->m_8;
    v7->m_4 = l8.m_4->m_8;
    v7->m_8 = l8.m_8->m_8;
}
