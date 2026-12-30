// @match Apply__11EXDListItemPvT1
// 0x8023C7C0, 100 bytes: EXDListItem::Apply(void *, void *)
struct EXDListItem;
struct EXDListItem {
    long Apply(void *, void *);
    char pad_0[0x4];
    unsigned long m_4;
};
long EXDListItem::Apply(void *a1, void *a2) {
    EXDListItem *v1;
    unsigned long v2;
    long (*fn_a1)(char *, char *) = (long (*)(char *, char *))a1;
    v1 = this;
    while (v1) {
        v2 = v1->m_4;
        if (fn_a1((char *)v1, (char *)a2) == 0) {
            return 0;
        }
        v1 = (EXDListItem *)v2;
    }
    return 1;
}
