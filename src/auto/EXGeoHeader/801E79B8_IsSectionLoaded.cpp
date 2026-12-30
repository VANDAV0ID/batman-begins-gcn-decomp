// @match IsSectionLoaded__C11EXGeoHeaderUlSc
// 0x801E79B8, 204 bytes: EXGeoHeader::IsSectionLoaded(unsigned long, signed char) const
struct EXGeoHeader;
struct EXGeoSectionFile;
struct S_v4;
struct EXGeoHeader {
    unsigned char IsSectionLoaded(unsigned long, signed char) const;
    long IsSectionGroupLoaded(EXGeoSectionFile *, int) const;
    char pad_0[0x40];
    short m_40;
    char pad_42[0x2];
    unsigned long m_44;
};
struct S_v4 {
    char pad_0[0x14];
    unsigned char m_14;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
unsigned char EXGeoHeader::IsSectionLoaded(unsigned long a1, signed char a2) const {
    unsigned long v1;
    char *v2;
    long v3;
    S_v4 *v4;
    if (a1 >> 24) {
        a1 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)this + 64), 16);
    }
    if (a1 == 0) {
        return 3;
    }
    if (a1 < m_40) {
        v1 = m_44;
        v2 = (char *)this + 68;
        v3 = 0;
        if (v1) {
            v3 = (long)(v2 + v1);
        }
        v4 = (S_v4 *)*(unsigned long *)(v3 + (a1 << 4) + 12);
        if (v4) {
            if ((a2 != 0 && v4->m_14 == 3) && IsSectionGroupLoaded((EXGeoSectionFile *)v4, a1) == 0) {
                return 2;
            }
            return v4->m_14;
        }
    }
    return 0;
}
