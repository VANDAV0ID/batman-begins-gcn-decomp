// @match SetHashRef__21EXGeoComplexRefObjectUl
// 0x801E9A70, 16 bytes: EXGeoComplexRefObject::SetHashRef(unsigned long)
struct EXGeoComplexRefObject;
struct EXGeoComplexRefObject {
    void SetHashRef(unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void EXGeoComplexRefObject::SetHashRef(unsigned long a1) {
    m_4 = a1;
    m_8 = -1;
}
