// @match __14EXItemAnimator
// 0x8020EC44, 92 bytes: EXItemAnimator::EXItemAnimator(void)
struct EXItemAnimator;
struct EXPlacementItem;
struct EXPlacementItem {
    EXPlacementItem(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator : EXPlacementItem {
    EXItemAnimator(void);
    virtual void vf_00C(void);
    char pad_1C[0xE4];
    float m_100;
    float m_104;
    unsigned char m_108;
};
EXItemAnimator::EXItemAnimator(void) {
    m_100 = 1.0f;
    m_104 = 0.0f;
    m_108 = 0;
}
