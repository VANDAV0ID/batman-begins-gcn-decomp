// @match QSortFn_Sort__18EXGeoAnimLoadArrayPvT1
// 0x801E8C3C, 32 bytes: EXGeoAnimLoadArray::QSortFn_Sort(void *, void *)
struct EXGeoAnimLoadArray;
struct EXGeoAnimLoadArray {
    static signed char QSortFn_Sort(void *, void *);
};
signed char EXGeoAnimLoadArray::QSortFn_Sort(void *a1, void *a2) {
    if (*(unsigned long *)(char *)a1 < *(unsigned long *)(char *)a2) {
        return -1;
    }
    return *(unsigned long *)(char *)a1 > *(unsigned long *)(char *)a2;
}
