// @match DeLoadSectionFile__C11EXGeoHeaderUl
// 0x801E8254, 236 bytes: EXGeoHeader::DeLoadSectionFile(unsigned long) const
struct EXFile;
struct EXFileSys;
struct EXGeoHeader;
struct S_EXGeoHeader_2C;
struct S_v6;
struct S_v7;
struct S_v8;
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void RemoveFile(EXFile *);
};
struct EXGeoHeader {
    long DeLoadSectionFile(unsigned long) const;
    long IsSectionLoaded(unsigned long, signed char) const;
    char pad_0[0x2C];
    S_EXGeoHeader_2C *m_2C;
    char pad_30[0x14];
    unsigned long m_44;
};
struct S_EXGeoHeader_2C {
    char pad_0[0x2B];
    unsigned char m_2B;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v7 {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned char m_14;
    char pad_15[0x13];
    unsigned char m_28;
};
struct S_v8 {
    char pad_0[0x28];
    short m_28;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
void EXAllocSetReloc(void *, signed char);
long EXGeoHeader::DeLoadSectionFile(unsigned long a1) const {
    unsigned long v1;
    long v2;
    unsigned long v3;
    char *v4;
    long v5;
    S_v6 *v6;
    S_v7 *v7;
    S_v8 *v8;
    if (a1 >> 24) {
        v1 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)this + 64), 16);
    } else {
        v1 = a1;
    }
    if (v1) {
        v2 = IsSectionLoaded(v1, 0);
        if (v2) {
            v3 = m_44;
            v4 = (char *)this + 68;
            v5 = 0;
            if (v3) {
                v5 = (long)(v4 + v3);
            }
            v6 = (S_v6 *)(v5 + (v1 << 4));
            if (v6) {
                v7 = (S_v7 *)v6->m_C;
                if (v2 == 3) {
                    v7->m_28 = 4;
                    v7->m_14 = 4;
                    EXAllocSetReloc((void *)v7->m_10, 0);
                    v8 = (S_v8 *)m_2C;
                    v8->m_28 += 1;
                    m_2C->m_2B = 1;
                } else {
                    if (v2 != 4) {
                        EXFileSys::m_pFileSys->RemoveFile((EXFile *)v7);
                    }
                }
            }
        }
    }
    return 1;
}
