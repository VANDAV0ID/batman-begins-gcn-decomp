// @match GetGeoObject__C21EXItemAnimator_Entity
// 0x8021CA90, 56 bytes: EXItemAnimator_Entity::GetGeoObject(void) const
struct EXGeoComplexRefObject;
struct EXItemAnimator_Entity;
struct S_v1;
struct EXGeoComplexRefObject {
    long GeoEntityHeader(void) const;
};
struct EXItemAnimator_Entity {
    unsigned long GetGeoObject(void) const;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
unsigned long EXItemAnimator_Entity::GetGeoObject(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)((EXGeoComplexRefObject *)((char *)this + 28))->GeoEntityHeader();
    if (v1 == 0) {
        return 0;
    }
    return v1->m_C;
}
