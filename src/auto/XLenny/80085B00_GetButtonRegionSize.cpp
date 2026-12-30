// @match GetButtonRegionSize__6XLennyUlRlT2
// 0x80085B00, 284 bytes: XLenny::GetButtonRegionSize(unsigned long, long &, long &)
struct EXGeoFile;
struct EXGeoTexture;
struct S_v1;
struct S_v2;
struct S_v7;
struct S_v9;
struct XLenny;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXGeoTexture {
    long Region(unsigned long) const;
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0xBC];
    unsigned long m_BC;
};
struct S_v7 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v9 {
    char pad_0[0x8];
    float m_8;
    float m_C;
    float m_10;
    float m_14;
};
struct XLenny {
    static long GetButtonRegionSize(unsigned long, long &, long &);
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long XLenny::GetButtonRegionSize(unsigned long a1, long &a2, long &a3) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    char *v5;
    long v6;
    S_v7 *v7;
    EXGeoTexture *v8;
    S_v9 *v9;
    v1 = (S_v1 *)EXGeoFile::LoadGeoFile(0x1090008, 0, 0);
    if (v1) {
        v2 = (S_v2 *)v1->m_20;
        if (v2) {
            v3 = EXGeoCommonArray_FindIndex(0x600011F, (void *)((char *)v2 + 184), 28);
            if (v3 >= 0) {
                v4 = v2->m_BC;
                v5 = (char *)v2 + 188;
                v6 = 0;
                if (v4) {
                    v6 = (long)(v5 + v4);
                }
                v7 = (S_v7 *)(v6 + v3 * 28);
            } else {
                v7 = 0;
            }
            if (v7) {
                v8 = (EXGeoTexture *)v7->m_C;
            } else {
                v8 = 0;
            }
            if (v8) {
                v9 = (S_v9 *)v8->Region(a1);
                if (v9) {
                    *(unsigned long *)(char *)&a2 = (long)(v9->m_10 - v9->m_8);
                    *(unsigned long *)(char *)&a3 = (long)(v9->m_14 - v9->m_C);
                    return 1;
                }
            }
        }
    }
    *(unsigned long *)(char *)&a3 = 10;
    *(unsigned long *)(char *)&a2 = 10;
    return 0;
}
