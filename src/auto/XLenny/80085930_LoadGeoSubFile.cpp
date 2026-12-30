// @match LoadGeoSubFile__6XLennyUlUlSc
// 0x80085930, 164 bytes: XLenny::LoadGeoSubFile(unsigned long, unsigned long, signed char)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v1;
struct XLenny;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXGeoHeader {
    long LoadSectionFile(unsigned long, signed char, unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XLenny {
    static long LoadGeoSubFile(unsigned long, unsigned long, signed char);
};
long XLenny::LoadGeoSubFile(unsigned long a1, unsigned long a2, signed char a3) {
    S_v1 *v1;
    EXGeoHeader *v2;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1);
    if (v1 == 0) {
        v1 = (S_v1 *)EXGeoFile::LoadGeoFile(a1, 0, 0);
        if (v1 == 0) {
            return 0;
        }
    }
    if (v1) {
        v2 = (EXGeoHeader *)v1->m_20;
    } else {
        v2 = 0;
    }
    if (v2 == 0) {
        return 0;
    }
    if (v2->LoadSectionFile(a2, a3, 0) == 0 && a3 == 0) {
        return 0;
    }
    return 1;
}
