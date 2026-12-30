// @match RemovePathListItem__10PathMasterUl
// 0x80129FD4, 96 bytes: PathMaster::RemovePathListItem(unsigned long)
struct EXDList;
struct EXDListItem;
struct PathListItem;
struct PathMaster;
struct S_v1;
struct EXDList {
    void Remove(EXDListItem *);
};
struct PathListItem {
    ~PathListItem(void);
};
struct PathMaster {
    void RemovePathListItem(unsigned long);
    long IsPathInList(unsigned long);
};
struct S_v1 {
    char pad_0[0x10];
    unsigned long m_10;
};
void PathMaster::RemovePathListItem(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)IsPathInList(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_10 + -1;
    v1->m_10 = v2;
    if ((long)v2 >= 0) {
        return;
    }
    ((EXDList *)this)->Remove((EXDListItem *)v1);
    delete (PathListItem *)v1;
}
