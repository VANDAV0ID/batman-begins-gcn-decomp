// @match _BaseTexture__12EXGeoTexture
// 0x802E163C, 332 bytes: EXGeoTexture::_BaseTexture(void)
struct EXGeoFile;
struct EXGeoHeader;
struct EXGeoTexture;
struct S_v11;
struct S_v12;
struct S_v2;
struct S_v3;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXGeoHeader {
    static unsigned char ms_CompactUpdate;
};
struct EXGeoTexture {
    unsigned long _BaseTexture(void);
    short m_0;
    short m_2;
    short m_4;
    char pad_6[0x6];
    unsigned char m_C;
    unsigned char m_D;
    char pad_E[0x4];
    unsigned char m_12;
    unsigned char m_13;
    char pad_14[0x8];
    unsigned long m_1C;
    char pad_20[0xC];
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
    unsigned long m_38;
};
struct S_v11 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v12 {
    unsigned short m_0;
    unsigned short m_2;
    unsigned short m_4;
    char pad_6[0x6];
    unsigned char m_C;
    unsigned char m_D;
    char pad_E[0x4];
    unsigned char m_12;
    unsigned char m_13;
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
struct S_v3 {
    char pad_0[0xBC];
    unsigned long m_BC;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
unsigned long EXGeoTexture::_BaseTexture(void) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    long v7;
    unsigned long v8;
    char *v9;
    long v10;
    S_v11 *v11;
    S_v12 *v12;
    if (EXGeoHeader::ms_CompactUpdate == 0) {
        if (m_34 == 0) {
            v1 = EXGeoFile::GetGeoFile(m_1C);
            m_34 = v1;
            if (v1 == 0) {
                goto L20;
            }
        }
        v2 = (S_v2 *)m_34;
        v3 = 0;
        v4 = v2->m_24;
        if (v2) {
            v3 = (S_v3 *)v2->m_20;
        }
        if (v3) {
            v5 = m_2C;
            v6 = (long)((char *)v3 + 184);
            if ((long)v5 < 0) {
                m_2C = EXGeoCommonArray_FindIndex(v5, (void *)v6, 28);
            }
            v7 = EXGeoCommonArray_FindIndex(m_2C, (void *)v6, 28);
            if (v7 >= 0) {
                v8 = v3->m_BC;
                v9 = (char *)v3 + 188;
                v10 = 0;
                if (v8) {
                    v10 = (long)(v9 + v8);
                }
                v11 = (S_v11 *)(v10 + v7 * 28);
            } else {
                v11 = 0;
            }
            if (v11) {
                v12 = (S_v12 *)v11->m_C;
            } else {
                v12 = 0;
            }
            m_38 = (long)v12;
            if (v12) {
                if (m_30 == -1) {
                    m_0 = v12->m_0;
                    m_2 = v12->m_2;
                    m_4 = v12->m_4;
                    m_C = v12->m_C;
                    m_D = v12->m_D;
                    m_12 = v12->m_12;
                    m_13 = v12->m_13;
                }
                m_30 = v4;
            }
            return m_38;
        }
    }
L20:;
    m_38 = 0;
    return 0;
}
