// @match SetGrowBy__t11EXDataArray2Z10EXLineInfoZR10EXLineInfoi
// 0x8031A24C, 28 bytes: EXDataArray<EXLineInfo, EXLineInfo &>::SetGrowBy(int)
struct EXLineInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXLineInfo, EXLineInfo &> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<EXLineInfo, EXLineInfo &>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 16;
}
