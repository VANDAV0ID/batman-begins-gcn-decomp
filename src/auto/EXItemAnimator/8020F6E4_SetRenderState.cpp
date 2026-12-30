// @match SetRenderState__14EXItemAnimatorUlSc
// 0x8020F6E4, 60 bytes: EXItemAnimator::SetRenderState(unsigned long, signed char)
struct EXItemAnimator;
struct EXItemAnimator {
    void SetRenderState(unsigned long, signed char);
    char pad_0[0xC];
    short m_C;
    char pad_E[0x12];
    unsigned long m_20;
    char pad_24[0x5E];
    unsigned char m_82;
};
void EXItemAnimator::SetRenderState(unsigned long a1, signed char a2) {
    if (a1 != m_20) {
        return;
    }
    if (a2) {
        m_82 = 0;
        m_C |= 1;
        return;
    }
    m_C &= -2;
}
