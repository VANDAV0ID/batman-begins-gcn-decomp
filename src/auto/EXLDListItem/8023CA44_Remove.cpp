// @match Remove__12EXLDListItem
// 0x8023CA44, 68 bytes: EXLDListItem::Remove(void)
struct EXDList;
struct EXDListItem;
struct EXLDListItem;
struct EXDList {
    void Remove(EXDListItem *);
};
struct EXLDListItem {
    void Remove(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void EXLDListItem::Remove(void) {
    EXDList *v1;
    v1 = (EXDList *)m_8;
    if (v1 == 0) {
        return;
    }
    v1->Remove((EXDListItem *)this);
    m_8 = 0;
}
