// @match AddChildItem__5XItemP5XItemSc
// 0x8014F118, 84 bytes: XItem::AddChildItem(XItem *, signed char)
struct EXODList;
struct EXODListItem;
struct XItem;
struct EXODList {
    void AddTail(EXODListItem *, void *);
};
struct XItem {
    void AddChildItem(XItem *, signed char);
    char pad_0[0x178];
    XItem *m_178;
    unsigned char m_17C;
};
long _EXAlloc(unsigned int, unsigned long);
void XItem::AddChildItem(XItem *a1, signed char a2) {
    EXODListItem *v1;
    v1 = (EXODListItem *)_EXAlloc(12, 0);
    ((EXODList *)((char *)this + 368))->AddTail(v1, (void *)a1);
    a1->m_178 = this;
    a1->m_17C = a2;
}
