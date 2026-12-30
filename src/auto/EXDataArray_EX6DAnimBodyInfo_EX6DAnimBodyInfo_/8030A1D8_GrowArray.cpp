// @match GrowArray__t11EXDataArray2Z16EX6DAnimBodyInfoZR16EX6DAnimBodyInfoi
// 0x8030A1D8, 112 bytes: EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &>::GrowArray(int)
struct EX6DAnimBodyInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &> {
    void GrowArray(int);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
long _EXRealloc(void *, unsigned int);
void EXDataArray<EX6DAnimBodyInfo, EX6DAnimBodyInfo &>::GrowArray(int a1) {
    long v1;
    long v2;
    v1 = m_0 + m_4;
    while (a1 > 0 && v1 < a1) {
        v1 = v1 + m_4;
    }
    v2 = _EXRealloc((void *)m_C, v1 * 72);
    m_C = v2;
    m_0 = v1;
}
