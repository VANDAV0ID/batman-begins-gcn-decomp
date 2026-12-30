// @match RefPointer__C11EXGeoHeaderUl
// 0x801E731C, 124 bytes: EXGeoHeader::RefPointer(unsigned long) const
struct EXGeoHeader;
struct S_v5;
struct EXGeoHeader {
    unsigned long RefPointer(unsigned long) const;
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v5 {
    char pad_0[0xC];
    unsigned long m_C;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
unsigned long EXGeoHeader::RefPointer(unsigned long a1) const {
    long v1;
    unsigned long v2;
    char *v3;
    long v4;
    S_v5 *v5;
    unsigned long v6;
    v1 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)this + 72), 16);
    if (v1 >= 0) {
        v2 = m_4C;
        v3 = (char *)this + 76;
        v4 = 0;
        if (v2) {
            v4 = (long)(v3 + v2);
        }
        v5 = (S_v5 *)(v4 + (v1 << 4));
    } else {
        v5 = 0;
    }
    if (v5) {
        v6 = v5->m_C;
    } else {
        v6 = 0;
    }
    return v6;
}
