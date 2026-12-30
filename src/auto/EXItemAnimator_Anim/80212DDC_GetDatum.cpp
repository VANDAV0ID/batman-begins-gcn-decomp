// @match GetDatum__19EXItemAnimator_AnimUlR11EXDatumTempUlRPv
// 0x80212DDC, 136 bytes: EXItemAnimator_Anim::GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)
struct EXDatumTemp;
struct EXItemAnimator;
struct EXItemAnimator_Anim;
struct EXItemAnimator {
    void GetDatum_ChildLink(unsigned long, EXDatumTemp &, unsigned long, void *&) const;
};
struct EXItemAnimator_Anim {
    void GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&);
    long GetFrameDatum(unsigned long, EXDatumTemp &, unsigned long);
    long GetSkelDatum(unsigned long, EXDatumTemp &, unsigned long, void *&);
};
void EXItemAnimator_Anim::GetDatum(unsigned long a1, EXDatumTemp &a2, unsigned long a3, void *&a4) {
    long v1;
    if ((a3 & 16)) {
        v1 = GetFrameDatum(a1, a2, a3);
    } else {
        v1 = GetSkelDatum(a1, a2, a3, a4);
    }
    if (v1) {
        return;
    }
    if ((a3 & 128) == 0) {
        return;
    }
    ((EXItemAnimator *)this)->GetDatum_ChildLink(a1, a2, a3, a4);
}
