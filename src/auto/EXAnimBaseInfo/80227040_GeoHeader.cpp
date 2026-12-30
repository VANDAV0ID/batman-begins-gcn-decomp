// @match GeoHeader__C14EXAnimBaseInfoP11EXGeoHeader
// 0x80227040, 24 bytes: EXAnimBaseInfo::GeoHeader(EXGeoHeader *) const
struct EXAnimBaseInfo;
struct EXGeoHeader;
struct S_v1;
struct EXAnimBaseInfo {
    EXGeoHeader *GeoHeader(EXGeoHeader *) const;
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
EXGeoHeader *EXAnimBaseInfo::GeoHeader(EXGeoHeader *a1) const {
    EXGeoHeader *ret;
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    ret = a1;
    if (v1) {
        ret = (EXGeoHeader *)v1->m_20;
    }
    return ret;
}
