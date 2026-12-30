// @match OnDelete__9EXGeoFileUl
// 0x801E9214, 108 bytes: EXGeoFile::OnDelete(unsigned long)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v2;
struct EXGeoFile {
    void OnDelete(unsigned long);
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXGeoHeader {
    long SectionLoadAddr(unsigned long, signed char) const;
    void OnDelete(unsigned long, unsigned long);
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
};
void EXGeoFile::OnDelete(unsigned long a1) {
    EXGeoHeader *v1;
    S_v2 *v2;
    unsigned long v3;
    if (this) {
        v1 = (EXGeoHeader *)m_20;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->SectionLoadAddr(a1, 0);
    if (v2) {
        v3 = v2->m_4;
    } else {
        v3 = -1;
    }
    v1->OnDelete(a1, v3);
}
