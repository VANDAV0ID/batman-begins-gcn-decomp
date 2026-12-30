// @match GetDatum__14EXItemAnimatorUlR11EXDatumTempUlRPv
// 0x8020F02C, 52 bytes: EXItemAnimator::GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&)
struct EXDatumTemp;
struct EXItemAnimator;
struct EXItemAnimator {
    long GetDatum(unsigned long, EXDatumTemp &, unsigned long, void *&);
    long GetDatum_ChildLink(unsigned long, EXDatumTemp &, unsigned long, void *&) const;
};
long EXItemAnimator::GetDatum(unsigned long a1, EXDatumTemp &a2, unsigned long a3, void *&a4) {
    if ((a3 & 128) == 0) {
        return 0;
    }
    return GetDatum_ChildLink(a1, a2, a3, a4);
}
