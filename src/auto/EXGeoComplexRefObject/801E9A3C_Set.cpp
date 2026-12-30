// @match Set__21EXGeoComplexRefObjectR21EXGeoComplexRefObject
// 0x801E9A3C, 36 bytes: EXGeoComplexRefObject::Set(EXGeoComplexRefObject &)
struct EXGeoComplexRefObject;
struct EXGeoComplexRefObject {
    void Set(EXGeoComplexRefObject &);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void EXGeoComplexRefObject::Set(EXGeoComplexRefObject &a1) {
    m_0 = a1.m_0;
    m_4 = a1.m_4;
    m_0 = a1.m_0;
    m_8 = a1.m_8;
}
