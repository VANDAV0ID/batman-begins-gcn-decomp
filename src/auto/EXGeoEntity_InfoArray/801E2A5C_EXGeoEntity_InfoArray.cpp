// @match __21EXGeoEntity_InfoArray
// 0x801E2A5C, 68 bytes: EXGeoEntity_InfoArray::EXGeoEntity_InfoArray(void)
struct EXGeoEntity_Info;
struct EXGeoEntity_InfoArray;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> {
    void Init(int, int);
};
struct EXGeoEntity_InfoArray {
    EXGeoEntity_InfoArray(void);
    char pad_0[0x50];
    unsigned long m_50;
    unsigned long m_54;
};
EXGeoEntity_InfoArray::EXGeoEntity_InfoArray(void) {
    ((EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> *)this)->Init(0, -1);
    m_50 = 0;
    m_54 = 0;
}
