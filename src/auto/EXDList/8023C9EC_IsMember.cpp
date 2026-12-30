// @match IsMember__C7EXDListP11EXDListItem
// 0x8023C9EC, 48 bytes: EXDList::IsMember(EXDListItem *) const
struct EXDList;
struct EXDListItem;
struct S_v1;
struct EXDList {
    long IsMember(EXDListItem *) const;
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
long EXDList::IsMember(EXDListItem *a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        do {
            if ((char *)v1 == (char *)a1) {
                return 1;
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
