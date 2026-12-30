// @match _GetBoundsBox__18EXItemAnimator_MapR11EXBoundsBoxUl
// 0x8021E0D0, 80 bytes: EXItemAnimator_Map::_GetBoundsBox(EXBoundsBox &, unsigned long)
struct EXBoundsBox;
struct EXItemAnimator;
struct EXItemAnimator_Map;
struct EXBoundsBox {
    long m_0[8];
};
struct EXItemAnimator {
    void ApplyMatrixBoundsBox(EXBoundsBox &, EXBoundsBox &, unsigned long) const;
};
struct EXItemAnimator_Map {
    long _GetBoundsBox(EXBoundsBox &, unsigned long);
    void GetGeoBoundsBox(EXBoundsBox &);
};
long EXItemAnimator_Map::_GetBoundsBox(EXBoundsBox &a1, unsigned long a2) {
    EXBoundsBox l8;
    GetGeoBoundsBox(l8);
    ((EXItemAnimator *)this)->ApplyMatrixBoundsBox(l8, a1, a2);
    return 1;
}
