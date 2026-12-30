// @match CalcAnimRef__14EXAnimBaseInfoP11EXGeoHeader
// 0x80227058, 108 bytes: EXAnimBaseInfo::CalcAnimRef(EXGeoHeader *)
struct EXAnimBaseInfo;
struct EXGeoHeader;
struct EXAnimBaseInfo {
    unsigned long CalcAnimRef(EXGeoHeader *);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
unsigned long EXAnimBaseInfo::CalcAnimRef(EXGeoHeader *a1) {
    unsigned long v1;
    long v2;
    v1 = m_4;
    m_10 = v1;
    if (v1 != -1 && (long)v1 < 0) {
        v2 = EXGeoCommonArray_FindIndex(v1, (void *)((char *)a1 + 88), 32);
        if (v2 != -1) {
            m_10 = (v2 | (m_10 & 0x7F000000)) | 0x80000000;
        }
    }
    return m_10;
}
