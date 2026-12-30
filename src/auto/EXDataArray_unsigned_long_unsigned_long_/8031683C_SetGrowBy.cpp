// @match SetGrowBy__t11EXDataArray2ZUlZUli
// 0x8031683C, 28 bytes: EXDataArray<unsigned long, unsigned long>::SetGrowBy(int)
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<unsigned long, unsigned long> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<unsigned long, unsigned long>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 4;
}
