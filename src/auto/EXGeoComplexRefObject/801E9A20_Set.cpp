// @match Set__21EXGeoComplexRefObjectR18EXGeoBaseRefObject
// 0x801E9A20, 28 bytes: EXGeoComplexRefObject::Set(EXGeoBaseRefObject &)
struct EXGeoBaseRefObject;
struct EXGeoComplexRefObject;
struct S_mcopy8;
struct EXGeoComplexRefObject {
    void Set(EXGeoBaseRefObject &);
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_mcopy8 {
    void operator=(const S_mcopy8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
};
void EXGeoComplexRefObject::Set(EXGeoBaseRefObject &a1) {
    *(S_mcopy8 *)this = *(S_mcopy8 *)&a1;
    m_8 = -1;
}
