// @match AddObject__16XFileSectionListUlUlSc
// 0x8015E6C0, 92 bytes: XFileSectionList::AddObject(unsigned long, unsigned long, signed char)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v1;
struct XFileSectionList;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XFileSectionList {
    void AddObject(unsigned long, unsigned long, signed char);
    void AddObject(EXGeoHeader *, unsigned long, signed char);
};
void XFileSectionList::AddObject(unsigned long a1, unsigned long a2, signed char a3) {
    S_v1 *v1;
    EXGeoHeader *v2;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (EXGeoHeader *)v1->m_20;
    if (v2 == 0) {
        return;
    }
    AddObject(v2, a2, a3);
}
