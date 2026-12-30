// @match QSortFn_SortByHash__15EXFileInfoArrayPvT1
// 0x801DC9DC, 32 bytes: EXFileInfoArray::QSortFn_SortByHash(void *, void *)
struct EXFileInfoArray;
struct EXFileInfoArray {
    static signed char QSortFn_SortByHash(void *, void *);
};
signed char EXFileInfoArray::QSortFn_SortByHash(void *a1, void *a2) {
    if (*(unsigned long *)((char *)a1 + 48) < *(unsigned long *)((char *)a2 + 48)) {
        return -1;
    }
    return *(unsigned long *)((char *)a1 + 48) > *(unsigned long *)((char *)a2 + 48);
}
