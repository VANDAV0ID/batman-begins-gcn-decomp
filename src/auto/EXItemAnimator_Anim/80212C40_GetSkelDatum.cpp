// @match GetSkelDatum__19EXItemAnimator_AnimUlR16EXDatumTempArrayUl
// 0x80212C40, 160 bytes: EXItemAnimator_Anim::GetSkelDatum(unsigned long, EXDatumTempArray &, unsigned long)
struct EXDatumTemp;
struct EXDatumTempArray;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXMatrix;
struct EXPlacementItem;
struct S_a4;
struct EXDatumTemp {
    void ApplyXForm(EXMatrix &);
};
struct EXDatumTempArray {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXItemAnimator_Anim {
    void GetSkelDatum(unsigned long, EXDatumTempArray &, unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    void GetDatum_SkelDatum(unsigned long, EXDatumTempArray &, unsigned long);
};
struct EXMatrix {
    long m_0[16];
};
struct EXPlacementItem {
    void CalcMatrix(EXMatrix &) const;
};
struct S_a4 {
    long m_0[12];
};
void EXItemAnimator_Anim::GetSkelDatum(unsigned long a1, EXDatumTempArray &a2, unsigned long a3) {
    EXMatrix l8;
    EXItemRender_SkinAnim *v1;
    unsigned long v2;
    long v3;
    long v6;
    v1 = (EXItemRender_SkinAnim *)m_110;
    if (v1 == 0) {
        return;
    }
    v2 = a2.m_8;
    if ((a1 & 0x7F000000) == 0x10000000) {
        v1->GetDatum_SkelDatum(a1, a2, a3);
    }
    if ((a3 & 4)) {
        return;
    }
    v3 = a2.m_8 - v2;
    if (v3 == 0) {
        return;
    }
    ((EXPlacementItem *)this)->CalcMatrix(l8);
    v6 = 0;
    while (v6 < v3) {
        ((EXDatumTemp *)(a2.m_C + (long)&((S_a4 *)(v2 * 48))[v6]))->ApplyXForm(l8);
        v6 = v6 + 1;
    }
}
