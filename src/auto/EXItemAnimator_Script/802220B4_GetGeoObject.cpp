// @match GetGeoObject__C21EXItemAnimator_Script
// 0x802220B4, 56 bytes: EXItemAnimator_Script::GetGeoObject(void) const
struct EXGeoComplexRefObject;
struct EXItemAnimator_Script;
struct S_v1;
struct EXGeoComplexRefObject {
    long GeoScriptHeader(void) const;
};
struct EXItemAnimator_Script {
    unsigned long GetGeoObject(void) const;
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
unsigned long EXItemAnimator_Script::GetGeoObject(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)((EXGeoComplexRefObject *)((char *)this + 28))->GeoScriptHeader();
    if (v1 == 0) {
        return 0;
    }
    return v1->m_C;
}
