// @match QSortFn_SortByName__15EXFileInfoArrayPvT1
// 0x801DC96C, 40 bytes: EXFileInfoArray::QSortFn_SortByName(void *, void *)
struct EXFileInfoArray;
struct EXFileInfoArray {
    static void QSortFn_SortByName(void *, void *);
};
extern "C" int strcmp(const char *, const char *);
void EXFileInfoArray::QSortFn_SortByName(void *a1, void *a2) {
    strcmp((const char *)*(unsigned long *)(char *)a1, (const char *)*(unsigned long *)(char *)a2);
}
