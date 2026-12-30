// @match RemoveAnimator__14EXItemAnimatorP14EXItemAnimator
// 0x8020EFB0, 44 bytes: EXItemAnimator::RemoveAnimator(EXItemAnimator *)
struct EXDList;
struct EXDListItem;
struct EXItemAnimator;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItemAnimator {
    void RemoveAnimator(EXItemAnimator *);
};
void EXItemAnimator::RemoveAnimator(EXItemAnimator *a1) {
    if (a1 == 0) {
        return;
    }
    ((EXDList *)((char *)this + 16))->Remove((EXDListItem *)a1);
}
