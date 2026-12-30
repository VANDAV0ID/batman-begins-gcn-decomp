// @match GetDatum__24EXItemAnimator_CollisionUlR16EXDatumTempArrayUl
// 0x802DE174, 96 bytes: EXItemAnimator_Collision::GetDatum(unsigned long, EXDatumTempArray &, unsigned long)
struct EXDatumTemp;
struct EXDatumTempArray;
struct EXItemAnimator;
struct EXItemAnimator_Collision;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXDatumTemp, EXDatumTemp &> {
    void Add(EXDatumTemp &, int);
};
struct EXItemAnimator {
    void GetDatum_ChildLink(unsigned long, EXDatumTempArray &, unsigned long) const;
};
struct EXItemAnimator_Collision {
    void GetDatum(unsigned long, EXDatumTempArray &, unsigned long);
};
void EXItemAnimator_Collision::GetDatum(unsigned long a1, EXDatumTempArray &a2, unsigned long a3) {
    ((EXDataArray<EXDatumTemp, EXDatumTemp &> *)&a2)->Add(*(EXDatumTemp *)((char *)this + 272), 1);
    if ((a3 & 128) == 0) {
        return;
    }
    ((EXItemAnimator *)this)->GetDatum_ChildLink(a1, a2, a3);
}
