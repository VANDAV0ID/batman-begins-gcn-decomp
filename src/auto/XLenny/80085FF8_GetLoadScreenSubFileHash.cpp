// @match GetLoadScreenSubFileHash__6XLennyUl
// 0x80085FF8, 288 bytes: XLenny::GetLoadScreenSubFileHash(unsigned long)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v2;
struct S_v5;
struct S_v7;
struct XLenny;
struct XLevelData;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct EXGeoHeader {
    long GeoObjectHeader(unsigned long) const;
};
struct S_v2 {
    char pad_0[0x2C];
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3C;
    unsigned long m_40;
    unsigned long m_44;
};
struct S_v5 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v7 {
    char pad_0[0x4];
    unsigned short m_4;
};
struct XLenny {
    static unsigned long GetLoadScreenSubFileHash(unsigned long);
    static long GetLoadScreenFileHash(unsigned long);
};
struct XLevelData {
    static long GetLevelInfo(unsigned long);
};
extern "C" unsigned long gCurrentMap_GeoHash;
extern "C" char theApp[];
unsigned long XLenny::GetLoadScreenSubFileHash(unsigned long a1) {
    unsigned long v1;
    S_v2 *v2;
    unsigned char v3;
    unsigned long v4;
    S_v5 *v5;
    EXGeoHeader *v6;
    S_v7 *v7;
    v1 = a1;
    if (v1 == 0) {
        v1 = gCurrentMap_GeoHash;
    }
    v2 = (S_v2 *)XLevelData::GetLevelInfo(v1);
    if (v2) {
        v3 = *(unsigned char *)(theApp + 808);
        switch (v3) {
        case 0:
        case 1:
            v4 = v2->m_2C;
            goto L21;
        case 4:
            v4 = v2->m_44;
            goto L21;
        case 6:
            v4 = v2->m_30;
            goto L21;
        case 7:
            v4 = v2->m_34;
            goto L21;
        case 8:
            v4 = v2->m_38;
            goto L21;
        case 11:
            v4 = v2->m_3C;
            goto L21;
        case 12:
            v4 = v2->m_40;
L21:;
            if (v4 == -1 || v4 == 0) {
                break;
            }
            v5 = (S_v5 *)EXGeoFile::LoadGeoFile(XLenny::GetLoadScreenFileHash(v1), 0, 0);
            if (v5 == 0) {
                break;
            }
            v6 = (EXGeoHeader *)v5->m_20;
            if (v6 == 0) {
                break;
            }
            v7 = (S_v7 *)v6->GeoObjectHeader(v4);
            if (v7 == 0) {
                break;
            }
            return v7->m_4 & 32767;
        }
    }
    return 0x8000001;
}
