// @match SetGrowBy__t11EXDataArray2Z18EX6DConstraintTypeZR18EX6DConstraintTypei
// 0x80318828, 28 bytes: EXDataArray<EX6DConstraintType, EX6DConstraintType &>::SetGrowBy(int)
struct EX6DConstraintType;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EX6DConstraintType, EX6DConstraintType &> {
    void SetGrowBy(int);
    char pad_0[0x4];
    unsigned long m_4;
};
void EXDataArray<EX6DConstraintType, EX6DConstraintType &>::SetGrowBy(int a1) {
    if (a1 > 0) {
        m_4 = a1;
        return;
    }
    m_4 = 16;
}
