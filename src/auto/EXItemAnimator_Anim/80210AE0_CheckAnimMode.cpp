// @match CheckAnimMode__C19EXItemAnimator_AnimUl
// 0x80210AE0, 88 bytes: EXItemAnimator_Anim::CheckAnimMode(unsigned long) const
struct EXItemAnimator_Anim;
struct S_v1;
struct EXItemAnimator_Anim {
    unsigned long CheckAnimMode(unsigned long) const;
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
unsigned long EXItemAnimator_Anim::CheckAnimMode(unsigned long a1) const {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_1C;
    v2 = 0;
    if (v1) {
        v2 = v1->m_20;
    }
    if (v2 == 0) {
        return 0;
    }
    return (unsigned long)~EXGeoCommonArray_FindIndex(a1, (void *)(v2 + 120), 20) >> 31;
}
