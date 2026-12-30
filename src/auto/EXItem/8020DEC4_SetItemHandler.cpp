// @match SetItemHandler__6EXItemP13EXItemHandler
// 0x8020DEC4, 20 bytes: EXItem::SetItemHandler(EXItemHandler *)
struct EXItem;
struct EXItemHandler;
struct EXItem {
    void SetItemHandler(EXItemHandler *);
    char pad_0[0x14C];
    EXItemHandler *m_14C;
};
struct EXItemHandler {
    EXItem *m_0;
};
void EXItem::SetItemHandler(EXItemHandler *a1) {
    m_14C = a1;
    if (a1 == 0) {
        return;
    }
    a1->m_0 = this;
}
