// @match AddSpace__t11EXDataArray2Z15EXSwooshSysDataZR15EXSwooshSysDatai
// 0x803196E8, 92 bytes: EXDataArray<EXSwooshSysData, EXSwooshSysData &>::AddSpace(int)
struct EXSwooshSysData;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXSwooshSysData, EXSwooshSysData &> {
    long AddSpace(int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
long EXDataArray<EXSwooshSysData, EXSwooshSysData &>::AddSpace(int a1) {
    unsigned long v1;
    long v2;
    v1 = m_8;
    v2 = v1 + a1;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    m_8 += a1;
    return m_C + (v1 << 2);
}
