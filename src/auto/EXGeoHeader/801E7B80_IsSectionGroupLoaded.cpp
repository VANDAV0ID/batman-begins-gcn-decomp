// @match IsSectionGroupLoaded__C11EXGeoHeaderP16EXGeoSectionFilei
// 0x801E7B80, 192 bytes: EXGeoHeader::IsSectionGroupLoaded(EXGeoSectionFile *, int) const
struct EXGeoHeader;
struct EXGeoSectionFile;
struct S_v1;
struct S_v2;
struct S_v6;
struct EXGeoHeader {
    long IsSectionGroupLoaded(EXGeoSectionFile *, int) const;
    long IsSectionLoaded(unsigned long, signed char) const;
};
struct EXGeoSectionFile {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned char m_14;
    char pad_15[0x14];
    unsigned char m_29;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v2 {
    unsigned short m_0;
};
struct S_v6 {
    unsigned short m_0;
};
long EXGeoHeader::IsSectionGroupLoaded(EXGeoSectionFile *a1, int a2) const {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    char *v4;
    long v5;
    unsigned short v7;
    if (a1->m_14 != 3) {
L1:;
        return 0;
    }
    if (a1->m_29 == 0) {
        v2 = 0;
        v1 = (S_v1 *)a1->m_10;
        v4 = (char *)v1 + 8;
        v3 = v1->m_8;
        if (v3) {
            v2 = (S_v2 *)(v4 + v3);
        }
        if (v2) {
            v5 = 0;
            while (v5 < v2->m_0) {
                v7 = ((unsigned short *)((char *)v2 + 2))[v5];
                if (v7 != a2 && IsSectionLoaded(v7, 1) != 3) {
                    goto L1;
                }
                v5 = v5 + 1;
            }
        }
    }
    return 1;
}
