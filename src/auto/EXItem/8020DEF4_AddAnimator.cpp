// @match AddAnimator__6EXItemP14EXItemAnimator
// 0x8020DEF4, 64 bytes: EXItem::AddAnimator(EXItemAnimator *)
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemAnimator;
struct EXDList {
    void AddTail(EXDListItem *);
};
struct EXItem {
    void AddAnimator(EXItemAnimator *);
};
struct EXItemAnimator {
    char pad_0[0x8];
    EXItem *m_8;
    char pad_C[0x76];
    unsigned char m_82;
};
void EXItem::AddAnimator(EXItemAnimator *a1) {
    if (a1 == 0) {
        return;
    }
    a1->m_82 = 0;
    a1->m_8 = this;
    ((EXDList *)((char *)this + 324))->AddTail((EXDListItem *)a1);
}
