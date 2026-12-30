// @match DeleteAnimator__14EXItemAnimatorP14EXItemAnimator
// 0x8020EFDC, 80 bytes: EXItemAnimator::DeleteAnimator(EXItemAnimator *)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItemAnimator_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct EXItemAnimator : EXItemAnimator_base {
    void DeleteAnimator(EXItemAnimator *);
};
void EXItemAnimator::DeleteAnimator(EXItemAnimator *a1) {
    ((EXDList *)((char *)this + 16))->Remove((EXDListItem *)a1);
    if (a1 == 0) {
        return;
    }
    a1->vf_008(3);
}
