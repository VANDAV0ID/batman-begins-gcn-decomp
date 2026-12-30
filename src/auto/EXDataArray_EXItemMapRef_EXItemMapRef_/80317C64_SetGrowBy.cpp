// @match SetGrowBy__t11EXDataArray2Z12EXItemMapRefZR12EXItemMapRefi
// 0x80317C64, 28 bytes: EXDataArray<EXItemMapRef, EXItemMapRef &>::SetGrowBy(int)
struct EXItemMapRef;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXItemMapRef, EXItemMapRef &> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<EXItemMapRef, EXItemMapRef &>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 16;
}
