// @match AddSpace__t11EXDataArray2Z16EXCustomPSysDataZR16EXCustomPSysDatai
// 0x80318554, 92 bytes: EXDataArray<EXCustomPSysData, EXCustomPSysData &>::AddSpace(int)
struct EXCustomPSysData;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXCustomPSysData, EXCustomPSysData &> {
    long AddSpace(int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
long EXDataArray<EXCustomPSysData, EXCustomPSysData &>::AddSpace(int a1) {
    unsigned long v1;
    long v2;
    v1 = m_8;
    v2 = v1 + a1;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    m_8 += a1;
    return m_C + (v1 << 3);
}
