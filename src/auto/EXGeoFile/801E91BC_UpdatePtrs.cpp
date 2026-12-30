// @match UpdatePtrs__9EXGeoFileUlSc
// 0x801E91BC, 88 bytes: EXGeoFile::UpdatePtrs(unsigned long, signed char)
struct EXGeoFile;
struct EXGeoHeader;
struct EXGeoFile {
    void UpdatePtrs(unsigned long, signed char);
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
struct EXGeoHeader {
    void UpdatePtrs(unsigned long);
};
void EXGeoFile::UpdatePtrs(unsigned long a1, signed char a2) {
    EXGeoHeader *v1;
    if (this) {
        v1 = (EXGeoHeader *)m_20;
    } else {
        v1 = 0;
    }
    if (v1) {
        v1->UpdatePtrs(a1);
    }
    if (a2 == 0) {
        return;
    }
    m_24 += 1;
}
