// @match GrowArray__t11EXDataArray2Z12EXCloth2EdgeZR12EXCloth2Edgei
// 0x80309ECC, 112 bytes: EXDataArray<EXCloth2Edge, EXCloth2Edge &>::GrowArray(int)
struct EXCloth2Edge;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXCloth2Edge, EXCloth2Edge &> {
    void GrowArray(int);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
long _EXRealloc(void *, unsigned int);
void EXDataArray<EXCloth2Edge, EXCloth2Edge &>::GrowArray(int a1) {
    long v1;
    long v2;
    v1 = m_0 + m_4;
    while (a1 > 0 && v1 < a1) {
        v1 = v1 + m_4;
    }
    v2 = _EXRealloc((void *)m_C, v1 << 4);
    m_C = v2;
    m_0 = v1;
}
