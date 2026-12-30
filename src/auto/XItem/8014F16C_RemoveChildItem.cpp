// @match RemoveChildItem__5XItemP5XItem
// 0x8014F16C, 108 bytes: XItem::RemoveChildItem(XItem *)
struct EXODList;
struct EXODListItem;
struct XItem;
struct EXODList {
    void Remove(EXODListItem *);
};
struct EXODListItem {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct XItem {
    void RemoveChildItem(XItem *);
    char pad_0[0x170];
    unsigned long m_170;
    char pad_174[0x4];
    unsigned long m_178;
};
void EXFree(void *);
void XItem::RemoveChildItem(XItem *a1) {
    EXODListItem *v1;
    v1 = (EXODListItem *)m_170;
    if (v1 == 0) {
        return;
    }
    do {
        if ((long)v1->m_8 == (long)a1) {
            ((EXODList *)((char *)this + 368))->Remove(v1);
            EXFree((void *)v1);
            a1->m_178 = 0;
            return;
        }
        v1 = (EXODListItem *)v1->m_4;
    } while (v1);
}
