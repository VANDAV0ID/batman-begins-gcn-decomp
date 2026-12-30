// @match RemoveAnimator__6EXItemP14EXItemAnimator
// 0x8020DF34, 44 bytes: EXItem::RemoveAnimator(EXItemAnimator *)
struct EXDList;
struct EXDListItem;
struct EXItem;
struct EXItemAnimator;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXItem {
    void RemoveAnimator(EXItemAnimator *);
};
void EXItem::RemoveAnimator(EXItemAnimator *a1) {
    if (a1 == 0) {
        return;
    }
    ((EXDList *)((char *)this + 324))->Remove((EXDListItem *)a1);
}
