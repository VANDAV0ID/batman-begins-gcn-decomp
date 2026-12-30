// @match ResolveHashCodes__C13EXTexSwapInfoR14EXTexSwapEntry
// 0x80275204, 108 bytes: EXTexSwapInfo::ResolveHashCodes(EXTexSwapEntry &) const
struct EXGeoFile;
struct EXGeoHeader;
struct EXTexSwapEntry;
struct EXTexSwapInfo;
struct S_v2;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long GeoObjectHashIndex(unsigned long) const;
};
struct EXTexSwapEntry {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct EXTexSwapInfo {
    void ResolveHashCodes(EXTexSwapEntry &) const;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
void EXTexSwapInfo::ResolveHashCodes(EXTexSwapEntry &a1) const {
    unsigned long v1;
    S_v2 *v2;
    EXGeoHeader *v3;
    if (a1.m_8 == 0) {
        a1.m_8 = EXGeoFile::GetGeoFile(a1.m_4);
    }
    v1 = a1.m_C;
    if ((long)v1 < 0) {
        return;
    }
    v2 = (S_v2 *)a1.m_8;
    if (v2 == 0) {
        return;
    }
    v3 = (EXGeoHeader *)v2->m_20;
    if (v3 == 0) {
        return;
    }
    a1.m_C = v3->GeoObjectHashIndex(v1);
}
