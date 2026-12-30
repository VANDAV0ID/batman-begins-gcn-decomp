// @match SetGrowBy__t11EXDataArray2Z11EXDatumTempZR11EXDatumTempi
// 0x80311458, 28 bytes: EXDataArray<EXDatumTemp, EXDatumTemp &>::SetGrowBy(int)
struct EXDatumTemp;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXDatumTemp, EXDatumTemp &> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<EXDatumTemp, EXDatumTemp &>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 16;
}
