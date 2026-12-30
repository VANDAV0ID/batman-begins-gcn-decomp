// @match Process__18EXGeoAnimLoadArray
// 0x801E8C5C, 76 bytes: EXGeoAnimLoadArray::Process(void)
struct EXGeoAnimLoadArray;
struct S_v1;
struct EXGeoAnimLoadArray {
    long Process(void);
    static void QSortFn_Sort(void *, void *);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void qsort(long, long, long, char *);
long EXGeoAnimLoadArray::Process(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 8);
    v2 = v1->m_8;
    if (v2 == 0) {
        return 1;
    }
    qsort(v1->m_C, v2, 12, (char *)(char *)EXGeoAnimLoadArray::QSortFn_Sort);
    return 0;
    return 1;
}
