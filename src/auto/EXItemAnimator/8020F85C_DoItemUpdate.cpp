// @match DoItemUpdate__14EXItemAnimator
// 0x8020F85C, 92 bytes: EXItemAnimator::DoItemUpdate(void)
struct EXItemAnimator;
struct EXItemAnimator_base {
    char pad_0[0xC];
    short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void DoUpdate(void);
};
struct EXItemAnimator : EXItemAnimator_base {
    void DoItemUpdate(void);
    void UpdateBoundsBox(signed char);
};
void EXItemAnimator::DoItemUpdate(void) {
    if ((m_C & 2) == 0) {
        return;
    }
    DoUpdate();
    m_C &= -9;
    UpdateBoundsBox(0);
}
