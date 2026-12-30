// @match SetItemPhysics__6EXItemP13EXItemPhysics
// 0x8020DED8, 20 bytes: EXItem::SetItemPhysics(EXItemPhysics *)
struct EXItem;
struct EXItemPhysics;
struct EXItem {
    void SetItemPhysics(EXItemPhysics *);
    char pad_0[0x150];
    EXItemPhysics *m_150;
};
struct EXItemPhysics {
    EXItem *m_0;
};
void EXItem::SetItemPhysics(EXItemPhysics *a1) {
    m_150 = a1;
    if (a1 == 0) {
        return;
    }
    a1->m_0 = this;
}
