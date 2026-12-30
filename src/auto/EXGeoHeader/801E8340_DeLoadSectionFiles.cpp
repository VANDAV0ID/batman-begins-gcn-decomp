// @match DeLoadSectionFiles__11EXGeoHeader
// 0x801E8340, 80 bytes: EXGeoHeader::DeLoadSectionFiles(void)
struct EXGeoHeader;
struct S_v1;
struct EXGeoHeader {
    void DeLoadSectionFiles(void);
    void UpdatePtrs(unsigned long);
    long _DeLoadSectionFiles(void);
    char pad_0[0x2C];
    unsigned long m_2C;
};
struct S_v1 {
    char pad_0[0x24];
    unsigned long m_24;
};
void EXGeoHeader::DeLoadSectionFiles(void) {
    S_v1 *v1;
    if (_DeLoadSectionFiles() == 0) {
        return;
    }
    UpdatePtrs(-1);
    v1 = (S_v1 *)m_2C;
    v1->m_24 += 1;
}
