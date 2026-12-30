// @match GetSkelDatum__19EXItemAnimator_AnimUlR11EXDatumTempUlRPv
// 0x80212D34, 168 bytes: EXItemAnimator_Anim::GetSkelDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)
struct EXDatumTemp;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXMatrix;
struct EXPlacementItem;
struct EXDatumTemp {
    void ApplyXForm(EXMatrix &);
};
struct EXItemAnimator_Anim {
    long GetSkelDatum(unsigned long, EXDatumTemp &, unsigned long, void *&);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemRender_SkinAnim {
    long GetDatum_AnimBoneDatum(unsigned long, EXDatumTemp &, unsigned long) const;
    long GetDatum_SkelDatum(unsigned long, EXDatumTemp &, void *&, unsigned long);
};
struct EXMatrix {
    long m_0[16];
};
struct EXPlacementItem {
    void CalcMatrix(EXMatrix &) const;
};
long EXItemAnimator_Anim::GetSkelDatum(unsigned long a1, EXDatumTemp &a2, unsigned long a3, void *&a4) {
    EXMatrix l8;
    EXItemRender_SkinAnim *v1;
    long v2;
    unsigned long v3;
    long v4;
    v1 = (EXItemRender_SkinAnim *)m_110;
    v2 = 0;
    if (v1) {
        v3 = a1 & 0x7F000000;
        if (v3 == 0xE000000) {
            v4 = v1->GetDatum_AnimBoneDatum(a1, a2, a3);
        } else {
            if (v3 != 0x10000000) {
                goto L6;
            }
            v4 = v1->GetDatum_SkelDatum(a1, a2, a4, a3);
        }
        v2 = v4;
L6:;
        if (v2 != 0 && (a3 & 4) == 0) {
            ((EXPlacementItem *)this)->CalcMatrix(l8);
            a2.ApplyXForm(l8);
        }
    }
    return v2;
}
