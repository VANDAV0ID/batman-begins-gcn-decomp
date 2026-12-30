// @match _GetBoundsBox__21EXItemAnimator_EntityR11EXBoundsBoxUl
// 0x8021DAE4, 80 bytes: EXItemAnimator_Entity::_GetBoundsBox(EXBoundsBox &, unsigned long)
struct EXBoundsBox;
struct EXItemAnimator;
struct EXItemAnimator_Entity;
struct EXBoundsBox {
    long m_0[8];
};
struct EXItemAnimator {
    void ApplyMatrixBoundsBox(EXBoundsBox &, EXBoundsBox &, unsigned long) const;
};
struct EXItemAnimator_Entity {
    long _GetBoundsBox(EXBoundsBox &, unsigned long);
    void GetGeoBoundsBox(EXBoundsBox &);
};
long EXItemAnimator_Entity::_GetBoundsBox(EXBoundsBox &a1, unsigned long a2) {
    EXBoundsBox l8;
    GetGeoBoundsBox(l8);
    ((EXItemAnimator *)this)->ApplyMatrixBoundsBox(l8, a1, a2);
    return 1;
}
