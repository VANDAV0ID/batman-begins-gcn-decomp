// @match AddAnimator__14EXItemAnimatorP14EXItemAnimator
// 0x8020EF68, 72 bytes: EXItemAnimator::AddAnimator(EXItemAnimator *)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct EXItemAnimator {
    void AddAnimator(EXItemAnimator *);
    char pad_0[0x8];
    EXItemAnimator *m_8;
    char pad_C[0x76];
    unsigned char m_82;
};
void EXItemAnimator::AddAnimator(EXItemAnimator *a1) {
    if (a1 == this) {
        for (;;) {
        }
    }
    a1->m_82 = 0;
    a1->m_8 = this;
    ((EXDList *)((char *)this + 16))->AddTail((EXDListItem *)a1);
}
