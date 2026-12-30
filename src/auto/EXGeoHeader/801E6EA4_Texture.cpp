// @match Texture__C11EXGeoHeaderUl
// 0x801E6EA4, 100 bytes: EXGeoHeader::Texture(unsigned long) const
struct EXGeoHeader;
struct S_EXGeoHeader_34;
struct EXGeoHeader {
    long Texture(unsigned long) const;
    char pad_0[0x34];
    S_EXGeoHeader_34 *m_34;
};
struct S_EXGeoHeader_34 {
    char pad_0[0x8];
    unsigned long m_8;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long EXGeoHeader::Texture(unsigned long a1) const {
    long v1;
    v1 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)this + 184), 28);
    if (v1 < 0) {
        return 0;
    }
    return *(unsigned long *)((((unsigned long)v1 >> 4) & 0xFFFFFFC) + m_34->m_8) + (v1 & 63) * 52;
}
