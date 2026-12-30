// @match SetGrowBy__t11EXDataArray2Z19EXGeoFileLoadedListZR19EXGeoFileLoadedListi
// 0x8031543C, 28 bytes: EXDataArray<EXGeoFileLoadedList, EXGeoFileLoadedList &>::SetGrowBy(int)
struct EXGeoFileLoadedList;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoFileLoadedList, EXGeoFileLoadedList &> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<EXGeoFileLoadedList, EXGeoFileLoadedList &>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 16;
}
