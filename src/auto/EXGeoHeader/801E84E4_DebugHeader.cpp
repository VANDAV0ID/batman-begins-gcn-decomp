// @match DebugHeader__C11EXGeoHeader
// 0x801E84E4, 40 bytes: EXGeoHeader::DebugHeader(void) const
struct EXGeoHeader;
struct S_v1;
struct EXGeoHeader {
    unsigned long DebugHeader(void) const;
    char pad_0[0x28];
    unsigned long m_28;
};
struct S_v1 {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned char m_14;
};
unsigned long EXGeoHeader::DebugHeader(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_28;
    if (v1 == 0 || v1->m_14 != 3) {
        return 0;
    }
    return v1->m_10;
}
