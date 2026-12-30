// @match InitPathListItem__10PathMasterUl
// 0x80129EC4, 156 bytes: PathMaster::InitPathListItem(unsigned long)
struct EXDList;
struct EXDListItem;
struct PathListItem;
struct PathMaster;
struct S_v1;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXDList {
    void AddTail(EXDListItem *);
};
struct PathListItem {
    PathListItem(void);
    ~PathListItem(void);
    long InitPathPointer(unsigned long);
    long m_0[5];
};
struct PathMaster {
    S_v1 *InitPathListItem(unsigned long);
    long IsPathInList(unsigned long);
};
struct S_v1 {
    char pad_0[0x10];
    unsigned long m_10;
};
S_v1 *PathMaster::InitPathListItem(unsigned long a1) {
    S_v1 *v1;
    EXDListItem *v2;
    v1 = (S_v1 *)IsPathInList(a1);
    if (v1) {
        v1->m_10 += 1;
        return v1;
    }
    v2 = (EXDListItem *)new PathListItem;
    if (v2) {
        if (((PathListItem *)v2)->InitPathPointer(a1)) {
            ((EXDList *)this)->AddTail(v2);
            return (S_v1 *)v2;
        }
        delete (PathListItem *)v2;
    }
    return 0;
}
