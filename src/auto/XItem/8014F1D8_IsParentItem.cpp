// @match IsParentItem__5XItemP5XItem
// 0x8014F1D8, 48 bytes: XItem::IsParentItem(XItem *)
struct S_v1;
struct XItem;
struct S_v1 {
    char pad_0[0x178];
    unsigned long m_178;
};
struct XItem {
    long IsParentItem(XItem *);
    char pad_0[0x178];
    unsigned long m_178;
};
long XItem::IsParentItem(XItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_178;
    if (v1) {
        do {
            if ((char *)v1 == (char *)a1) {
                return 1;
            }
            v1 = (S_v1 *)v1->m_178;
        } while (v1);
    }
    return 0;
}
