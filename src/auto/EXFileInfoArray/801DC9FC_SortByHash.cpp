// @match SortByHash__15EXFileInfoArray
// 0x801DC9FC, 72 bytes: EXFileInfoArray::SortByHash(void)
struct EXFileInfoArray;
struct EXFileInfoArray {
    void SortByHash(void);
    static void QSortFn_SortByHash(void *, void *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
extern "C" void qsort(long, long, long, char *);
void EXFileInfoArray::SortByHash(void) {
    qsort(m_C, m_8, 60, (char *)(char *)EXFileInfoArray::QSortFn_SortByHash);
    m_10 = 1;
}
