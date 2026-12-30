// @match SkelRefObject__C19EXItemAnimator_Anim
// 0x80213350, 12 bytes: EXItemAnimator_Anim::SkelRefObject(void) const
struct EXItemAnimator_Anim;
struct EXItemAnimator_Anim {
    unsigned long SkelRefObject(void) const;
    char pad_0[0x110];
    unsigned long m_110;
};
unsigned long EXItemAnimator_Anim::SkelRefObject(void) const {
    return m_110 + 28;
}
