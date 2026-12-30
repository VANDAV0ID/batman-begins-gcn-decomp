// @match BuildEntityInfoArray__19EXItemAnimator_AnimR8EXMatrixR21EXGeoEntity_InfoArraySc
// 0x80213140, 104 bytes: EXItemAnimator_Anim::BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &, signed char)
struct EXGeoEntity_InfoArray;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXMatrix;
struct EXPlacementItem;
struct EXItemAnimator_Anim {
    void BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &, signed char);
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct EXItemRender_SkinAnim {
    void BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &) const;
};
struct EXPlacementItem {
    long CalcMatrix_InPlace(EXMatrix &, unsigned long &);
};
void EXItemAnimator_Anim::BuildEntityInfoArray(EXMatrix &a1, EXGeoEntity_InfoArray &a2, signed char a3) {
    unsigned long l8;
    char *v1;
    if (m_110 == 0) {
        return;
    }
    l8 = 0;
    if (a3) {
        v1 = (char *)((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    } else {
        v1 = (char *)this + 144;
    }
    m_110->BuildEntityInfoArray(*(EXMatrix *)v1, a2);
}
