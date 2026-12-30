// @match GetGeoObject__C19EXItemAnimator_Anim
// 0x802101B0, 76 bytes: EXItemAnimator_Anim::GetGeoObject(void) const
struct EXGeoComplexRefObject;
struct EXItemAnimator_Anim;
struct S_v2;
struct EXGeoComplexRefObject {
    long GeoAnimHeader(void) const;
};
struct EXItemAnimator_Anim {
    unsigned long GetGeoObject(void) const;
    long SkelRefObject(void) const;
    char pad_0[0x110];
    unsigned long m_110;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
};
unsigned long EXItemAnimator_Anim::GetGeoObject(void) const {
    EXGeoComplexRefObject *v1;
    S_v2 *v2;
    if (m_110) {
        v1 = (EXGeoComplexRefObject *)SkelRefObject();
    } else {
        v1 = (EXGeoComplexRefObject *)((char *)this + 28);
    }
    v2 = (S_v2 *)v1->GeoAnimHeader();
    if (v2 == 0) {
        return 0;
    }
    return v2->m_C;
}
