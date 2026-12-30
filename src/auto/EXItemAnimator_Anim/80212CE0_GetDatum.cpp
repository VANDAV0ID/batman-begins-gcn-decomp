// @match GetDatum__19EXItemAnimator_AnimUlR16EXDatumTempArrayUl
// 0x80212CE0, 84 bytes: EXItemAnimator_Anim::GetDatum(unsigned long, EXDatumTempArray &, unsigned long)
struct EXDatumTempArray;
struct EXItemAnimator;
struct EXItemAnimator_Anim;
struct EXItemAnimator {
    void GetDatum_ChildLink(unsigned long, EXDatumTempArray &, unsigned long) const;
};
struct EXItemAnimator_Anim {
    void GetDatum(unsigned long, EXDatumTempArray &, unsigned long);
    void GetSkelDatum(unsigned long, EXDatumTempArray &, unsigned long);
};
void EXItemAnimator_Anim::GetDatum(unsigned long a1, EXDatumTempArray &a2, unsigned long a3) {
    GetSkelDatum(a1, a2, a3);
    if ((a3 & 128) == 0) {
        return;
    }
    ((EXItemAnimator *)this)->GetDatum_ChildLink(a1, a2, a3);
}
