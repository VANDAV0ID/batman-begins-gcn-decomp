// @match _GetBoundsBox__14EXItemAnimatorR11EXBoundsBoxUl
// 0x8020F6A4, 64 bytes: EXItemAnimator::_GetBoundsBox(EXBoundsBox &, unsigned long)
struct EXBoundsBox;
struct EXItemAnimator;
struct S_v1;
struct EXBoundsBox {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
};
struct EXItemAnimator {
    long _GetBoundsBox(EXBoundsBox &, unsigned long);
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
long EXItemAnimator::_GetBoundsBox(EXBoundsBox &a1, unsigned long a2) {
    S_v1 *v1;
    if (((a2 ^ 1) & 1)) {
        v1 = (S_v1 *)((char *)&a1 + 16);
        a1.m_C = 0.0f;
        a1.m_8 = 0.0f;
        a1.m_4 = 0.0f;
        a1.m_0 = 0.0f;
        v1->m_C = 0.0f;
        v1->m_8 = 0.0f;
        v1->m_4 = 0.0f;
        a1.m_10 = 0.0f;
    }
    return 0;
}
