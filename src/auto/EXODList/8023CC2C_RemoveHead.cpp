// @match RemoveHead__8EXODList
// 0x8023CC2C, 60 bytes: EXODList::RemoveHead(void)
struct EXODList;
struct EXODListItem;
struct EXODList {
    EXODListItem *RemoveHead(void);
    void Remove(EXODListItem *);
    unsigned long m_0;
};
EXODListItem *EXODList::RemoveHead(void) {
    EXODListItem *v1;
    v1 = (EXODListItem *)m_0;
    if (v1) {
        Remove(v1);
    }
    return v1;
}
