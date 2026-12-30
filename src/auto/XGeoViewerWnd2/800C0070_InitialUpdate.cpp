// @match InitialUpdate__14XGeoViewerWnd2
// 0x800C0070, 240 bytes: XGeoViewerWnd2::InitialUpdate(void)
struct EXGeoFile;
struct EXGeoHeader;
struct EXGeoViewerWnd2;
struct S_v1;
struct S_v10;
struct S_v2;
struct S_v7;
struct S_v8;
struct S_v9;
struct XGeoViewerWnd2;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
    long LoadSectionFile(unsigned long, signed char, unsigned long);
};
struct EXGeoViewerWnd2 {
    long InitialUpdate(void);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v10 {
    char pad_0[0x4];
    unsigned short m_4;
};
struct S_v2 {
    char pad_0[0xA4];
    unsigned long m_A4;
};
struct S_v7 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v8 {
    unsigned long m_0;
};
struct S_v9 {
    unsigned long m_0;
};
struct XGeoViewerWnd2 {
    long InitialUpdate(void);
    char pad_0[0x478];
    unsigned long m_478;
    unsigned long m_47C;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long XGeoViewerWnd2::InitialUpdate(void) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    char *v5;
    long v6;
    S_v7 *v7;
    S_v8 *v8;
    S_v9 *v9;
    S_v10 *v10;
    unsigned long v11;
    if (((EXGeoViewerWnd2 *)this)->InitialUpdate()) {
        v1 = (S_v1 *)EXGeoFile::GetGeoFile(m_47C);
        if (v1) {
            v2 = (S_v2 *)v1->m_20;
            if (v2) {
                v3 = EXGeoCommonArray_FindIndex(m_478, (void *)((char *)v2 + 160), 16);
                if (v3 >= 0) {
                    v4 = v2->m_A4;
                    v5 = (char *)v2 + 164;
                    v6 = 0;
                    if (v4) {
                        v6 = (long)(v5 + v4);
                    }
                    v7 = (S_v7 *)(v6 + (v3 << 4));
                } else {
                    v7 = 0;
                }
                if (v7) {
                    v8 = (S_v8 *)v7->m_C;
                } else {
                    v8 = 0;
                }
                if (v8) {
                    v9 = (S_v9 *)((EXGeoHeader *)v2)->Texture(v8->m_0);
                    if (v9) {
                        v10 = (S_v10 *)v9->m_0;
                        if (v10) {
                            v11 = v10->m_4 & 32767;
                            if (v11) {
                                ((EXGeoHeader *)v2)->LoadSectionFile(v11, 0, 0);
                            }
                        }
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
