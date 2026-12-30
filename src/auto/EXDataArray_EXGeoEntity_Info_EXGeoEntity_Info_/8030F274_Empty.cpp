// @match Empty__t11EXDataArray2Z16EXGeoEntity_InfoZR16EXGeoEntity_InfoSc
// 0x8030F274, 84 bytes: EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>::Empty(signed char)
struct EXGeoEntity_Info;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &> {
    void Empty(signed char);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
void EXDataArray<EXGeoEntity_Info, EXGeoEntity_Info &>::Empty(signed char a1) {
    unsigned long v1;
    if (a1) {
        v1 = m_C;
        if (v1) {
            EXFree((void *)v1);
        }
        m_C = 0;
        m_0 = 0;
    }
    m_8 = 0;
}
