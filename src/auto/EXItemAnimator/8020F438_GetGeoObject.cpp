// @match GetGeoObject__C14EXItemAnimator
// 0x8020F438, 56 bytes: EXItemAnimator::GetGeoObject(void) const
struct EXGeoComplexRefObject;
struct EXItemAnimator;
struct S_v1;
struct EXGeoComplexRefObject {
    long GeoObjectHeader(void) const;
};
struct EXItemAnimator {
    unsigned long GetGeoObject(void) const;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
unsigned long EXItemAnimator::GetGeoObject(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)((EXGeoComplexRefObject *)((char *)this + 28))->GeoObjectHeader();
    if (v1 == 0) {
        return 0;
    }
    return v1->m_C;
}
