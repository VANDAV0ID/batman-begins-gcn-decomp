// @match AllocMem__t11EXDataArray2Z11EXWatchItemZR11EXWatchItemi
// 0x80319960, 48 bytes: EXDataArray<EXWatchItem, EXWatchItem &>::AllocMem(int)
struct EXWatchItem;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXWatchItem, EXWatchItem &> {
    void AllocMem(int);
    void GrowArray(int);
    unsigned long m_0;
};
void EXDataArray<EXWatchItem, EXWatchItem &>::AllocMem(int a1) {
    unsigned long v1;
    v1 = m_0;
    if (a1 <= (long)v1) {
        return;
    }
    GrowArray(a1 - v1);
}
