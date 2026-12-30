// @match SortByName__15EXFileInfoArray
// 0x801DC994, 72 bytes: EXFileInfoArray::SortByName(void)
struct EXFileInfoArray;
struct EXFileInfoArray {
    void SortByName(void);
    static void QSortFn_SortByName(void *, void *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
};
extern "C" void qsort(long, long, long, char *);
void EXFileInfoArray::SortByName(void) {
    qsort(m_C, m_8, 60, (char *)(char *)EXFileInfoArray::QSortFn_SortByName);
    m_10 = 0;
}
