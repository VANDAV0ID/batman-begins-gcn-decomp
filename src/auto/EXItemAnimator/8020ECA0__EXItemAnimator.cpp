// @match _._14EXItemAnimator
// 0x8020ECA0, 60 bytes: EXItemAnimator::~EXItemAnimator(void)
struct EXItemAnimator;
struct EXPlacementItem;
struct EXPlacementItem {
    ~EXPlacementItem(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator : EXPlacementItem {
    ~EXItemAnimator(void);
    virtual void vf_00C(void);
    char pad_1C[0xEC];
    unsigned char m_108;
};
EXItemAnimator::~EXItemAnimator(void) {
    if (m_108) {
        for (;;) {
        }
    }
}
