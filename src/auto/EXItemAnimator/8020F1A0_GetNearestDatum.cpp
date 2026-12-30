// @match GetNearestDatum__14EXItemAnimatorR8EXVectorR11EXDatumTempUl
// 0x8020F1A0, 52 bytes: EXItemAnimator::GetNearestDatum(EXVector &, EXDatumTemp &, unsigned long)
struct EXDatumTemp;
struct EXItemAnimator;
struct EXVector;
struct EXItemAnimator {
    long GetNearestDatum(EXVector &, EXDatumTemp &, unsigned long);
    long GetNearestDatum_ChildLink(EXVector &, EXDatumTemp &, unsigned long) const;
};
long EXItemAnimator::GetNearestDatum(EXVector &a1, EXDatumTemp &a2, unsigned long a3) {
    if ((a3 & 128) == 0) {
        return 0;
    }
    return GetNearestDatum_ChildLink(a1, a2, a3);
}
