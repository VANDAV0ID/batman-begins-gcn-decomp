// @match AddSpace__t11EXDataArray2Z16EXGeoEntity_InfoZR16EXGeoEntity_Infoi
// 0x8031506C, 92 bytes: EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>::AddSpace(int)
struct EXGeoEntity_Info;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> {
    long AddSpace(int);
    void GrowArray(int);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
long EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>::AddSpace(int a1) {
    unsigned long v1;
    long v2;
    v1 = m_8;
    v2 = v1 + a1;
    if (v2 > (long)m_0) {
        GrowArray(v2);
    }
    m_8 += a1;
    return m_C + v1 * 80;
}
