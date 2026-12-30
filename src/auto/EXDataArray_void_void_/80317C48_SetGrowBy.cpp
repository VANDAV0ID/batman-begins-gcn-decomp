// @match SetGrowBy__t11EXDataArray2ZPvZPvi
// 0x80317C48, 28 bytes: EXDataArray<void *, void *>::SetGrowBy(int)
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<void *, void *>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 4;
}
