// @match DeleteAnimator__6EXItemP14EXItemAnimator
// 0x8020DF60, 80 bytes: EXItem::DeleteAnimator(EXItemAnimator *)
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemAnimator;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItem {
    void DeleteAnimator(EXItemAnimator *);
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct EXItemAnimator : EXItemAnimator_base {
};
void EXItem::DeleteAnimator(EXItemAnimator *a1) {
    if (a1 == 0) {
        return;
    }
    ((EXDList *)((char *)this + 324))->Remove((EXDListItem *)a1);
    a1->vf_008(3);
}
