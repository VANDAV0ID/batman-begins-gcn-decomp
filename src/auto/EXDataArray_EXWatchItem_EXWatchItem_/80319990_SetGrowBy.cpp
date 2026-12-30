// @match SetGrowBy__t11EXDataArray2Z11EXWatchItemZR11EXWatchItemi
// 0x80319990, 28 bytes: EXDataArray<EXWatchItem, EXWatchItem &>::SetGrowBy(int)
struct EXWatchItem;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXWatchItem, EXWatchItem &> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<EXWatchItem, EXWatchItem &>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 16;
}
