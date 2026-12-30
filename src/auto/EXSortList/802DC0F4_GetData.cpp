// @match GetData__10EXSortListl
// 0x802DC0F4, 8 bytes: EXSortList::GetData(long)
struct EXSortList;
struct EXSortList {
    unsigned long GetData(long);
};
unsigned long EXSortList::GetData(long a1) {
    return *(unsigned long *)(a1 + 8);
}
