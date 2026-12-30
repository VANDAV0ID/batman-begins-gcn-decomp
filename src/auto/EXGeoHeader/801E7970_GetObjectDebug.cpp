// @match GetObjectDebug__C11EXGeoHeaderUl
// 0x801E7970, 72 bytes: EXGeoHeader::GetObjectDebug(unsigned long) const
struct EXGeoHeader;
struct S_v1;
struct EXGeoHeader {
    long GetObjectDebug(unsigned long) const;
    long GeoObjectHeader(unsigned long) const;
    long GetDebug(unsigned long) const;
};
struct S_v1 {
    char pad_0[0x6];
    unsigned short m_6;
};
long EXGeoHeader::GetObjectDebug(unsigned long a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)GeoObjectHeader(a1);
    if (v1 == 0) {
        return 0;
    }
    return GetDebug(v1->m_6);
}
