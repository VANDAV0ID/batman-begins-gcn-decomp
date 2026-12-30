// @match InvalidateNodes__14EXItemAnimatorP14EXItemAnimator
// 0x8020F9F4, 32 bytes: EXItemAnimator::InvalidateNodes(EXItemAnimator *)
struct EXItemAnimator;
struct EXItemAnimator {
    static void InvalidateNodes(EXItemAnimator *);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x7A];
    unsigned char m_82;
};
void EXItemAnimator::InvalidateNodes(EXItemAnimator *a1) {
    EXItemAnimator *v1;
    v1 = a1;
    if (v1 == 0) {
        return;
    }
    do {
        v1->m_82 = 0;
        v1 = (EXItemAnimator *)v1->m_4;
    } while (v1);
}
