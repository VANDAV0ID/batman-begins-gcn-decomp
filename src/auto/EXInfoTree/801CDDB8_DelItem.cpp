// @match DelItem__10EXInfoTreeP15EXDebugTreeItem
// 0x801CDDB8, 108 bytes: EXInfoTree::DelItem(EXDebugTreeItem *)
struct EXDebugTree;
struct EXDebugTreeItem;
struct EXInfoTree;
struct EXString;
struct EXDebugTree {
    void DelItem(EXDebugTreeItem *);
};
struct EXDebugTreeItem {
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
struct EXInfoTree {
    void DelItem(EXDebugTreeItem *);
};
struct EXString {
    void DeallocMem(void);
};
void EXFree(void *);
void EXInfoTree::DelItem(EXDebugTreeItem *a1) {
    EXString *v1;
    if ((a1->m_C & 0x7FFFFFFF) == 2) {
        v1 = (EXString *)a1->m_10;
        if (v1) {
            v1->DeallocMem();
            EXFree((void *)v1);
        }
        a1->m_10 = 0;
    }
    ((EXDebugTree *)this)->DelItem(a1);
}
