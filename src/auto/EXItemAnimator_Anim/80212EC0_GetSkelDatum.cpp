// @match GetSkelDatum__19EXItemAnimator_AnimR8EXVectorR11EXDatumTempUl
// 0x80212EC0, 112 bytes: EXItemAnimator_Anim::GetSkelDatum(EXVector &, EXDatumTemp &, unsigned long)
struct EXDatumTemp;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXMatrix;
struct EXPlacementItem;
struct EXVector;
struct EXDatumTemp {
    void ApplyXForm(EXMatrix &);
};
struct EXItemAnimator_Anim {
    long GetSkelDatum(EXVector &, EXDatumTemp &, unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    long GetDatum_AnimBoneDatum(EXVector &, EXDatumTemp &, unsigned long) const;
};
struct EXMatrix {
    long m_0[16];
};
struct EXPlacementItem {
    void CalcMatrix(EXMatrix &) const;
};
long EXItemAnimator_Anim::GetSkelDatum(EXVector &a1, EXDatumTemp &a2, unsigned long a3) {
    EXMatrix l8;
    EXItemRender_SkinAnim *v1;
    long v2;
    v1 = (EXItemRender_SkinAnim *)m_110;
    v2 = 0;
    if (v1) {
        v2 = v1->GetDatum_AnimBoneDatum(a1, a2, a3);
        if (v2 != 0 && (a3 & 4) == 0) {
            ((EXPlacementItem *)this)->CalcMatrix(l8);
            a2.ApplyXForm(l8);
        }
    }
    return v2;
}
