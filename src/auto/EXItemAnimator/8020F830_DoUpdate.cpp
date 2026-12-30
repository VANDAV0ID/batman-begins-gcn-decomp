// @match DoUpdate__14EXItemAnimator
// 0x8020F830, 44 bytes: EXItemAnimator::DoUpdate(void)
struct EXItemAnimator;
struct EXPlacementItem;
struct EXItemAnimator {
    void DoUpdate(void);
    char pad_0[0x10];
    unsigned long m_10;
};
struct EXPlacementItem {
    void _UpdateNodes(EXPlacementItem *);
};
void EXItemAnimator::DoUpdate(void) {
    EXPlacementItem *v1;
    v1 = (EXPlacementItem *)m_10;
    if (v1 == 0) {
        return;
    }
    ((EXPlacementItem *)this)->_UpdateNodes(v1);
}
