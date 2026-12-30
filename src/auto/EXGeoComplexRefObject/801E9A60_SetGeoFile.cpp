// @match SetGeoFile__21EXGeoComplexRefObjectP9EXGeoFile
// 0x801E9A60, 16 bytes: EXGeoComplexRefObject::SetGeoFile(EXGeoFile *)
struct EXGeoComplexRefObject;
struct EXGeoFile;
struct EXGeoComplexRefObject {
    void SetGeoFile(EXGeoFile *);
    EXGeoFile *m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void EXGeoComplexRefObject::SetGeoFile(EXGeoFile *a1) {
    m_0 = a1;
    m_8 = -1;
}
