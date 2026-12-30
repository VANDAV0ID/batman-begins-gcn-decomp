// @match DeLoadGeoSubFile__6XLennyUlUl
// 0x800859D4, 104 bytes: XLenny::DeLoadGeoSubFile(unsigned long, unsigned long)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v1;
struct XLenny;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long DeLoadSectionFile(unsigned long) const;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XLenny {
    static long DeLoadGeoSubFile(unsigned long, unsigned long);
};
long XLenny::DeLoadGeoSubFile(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    EXGeoHeader *v2;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1);
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
        if (v2 == 0) {
            return 0;
        }
        if (v2->DeLoadSectionFile(a2) == 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}
