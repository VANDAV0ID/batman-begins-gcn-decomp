// @match SkinRefObject__C19EXItemAnimator_Anim
// 0x8021335C, 12 bytes: EXItemAnimator_Anim::SkinRefObject(void) const
struct EXItemAnimator_Anim;
struct EXItemAnimator_Anim {
    unsigned long SkinRefObject(void) const;
    char pad_0[0x110];
    unsigned long m_110;
};
unsigned long EXItemAnimator_Anim::SkinRefObject(void) const {
    return m_110 + 136;
}
