// @match OneOffInit__11XTrigHLData
// 0x80078688, 436 bytes: XTrigHLData::OneOffInit(void)
struct EXGeoFile;
struct EXGeoSpreadSheet;
struct S_a20;
struct S_v1;
struct S_v13;
struct S_v2;
struct S_v20;
struct S_v8;
struct XTrigHLData;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
    static long DeLoadGeoFile(unsigned long, signed char);
};
struct EXGeoSpreadSheet {
    long DataSheetSize(unsigned long) const;
    long DataSheetData(unsigned long) const;
};
struct S_a20 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x4];
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v13 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v2 {
    char pad_0[0x9C];
    unsigned long m_9C;
};
struct S_v20 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
struct S_v8 {
    char pad_0[0x10];
    unsigned long m_10;
};
struct XTrigHLData {
    static void OneOffInit(void);
    static void *m_pData;
    static unsigned long m_Count;
    static void DestroyAllData(void);
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
void *_EXAlloc(unsigned int, unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned int);
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
void XTrigHLData::OneOffInit(void) {
    S_v1 *v1;
    S_v2 *v2;
    long v4;
    S_v8 *v8;
    long v9;
    S_v13 *v13;
    EXGeoSpreadSheet *v14;
    long v15;
    long v16;
    long v17;
    void *v18;
    long v21;
    XTrigHLData::DestroyAllData();
    v1 = (S_v1 *)EXGeoFile::LoadGeoFile(0x109000C, 0, 0);
    if (v1) {
        v2 = (S_v2 *)v1->m_20;
        if (v2) {
            v4 = EXGeoCommonArray_FindIndex(0x1400001A, (void *)(unsigned long)((char *)(char *)v2 + 152), 20);
            if (v4 >= 0) {
                v8 = (S_v8 *)(RelGet((char *)v2 + 156) + v4 * 20);
            } else {
                v8 = 0;
            }
            if (v8 != 0 && v8->m_10 == 2) {
                v9 = EXGeoCommonArray_FindIndex(0x1400001A, (void *)(unsigned long)((char *)(char *)v2 + 152), 20);
                if (v9 >= 0) {
                    v13 = (S_v13 *)(RelGet((char *)v2 + 156) + v9 * 20);
                } else {
                    v13 = 0;
                }
                if (v13) {
                    v14 = (EXGeoSpreadSheet *)v13->m_C;
                } else {
                    v14 = 0;
                }
                if (v14) {
                    v15 = v14->DataSheetSize(0);
                    v16 = v15 << 4;
                    v17 = v14->DataSheetData(0);
                    v18 = _EXAlloc(v16, 0);
                    XTrigHLData::m_pData = v18;
                    if (v18) {
                        goto L19;
                    }
                }
            }
        }
    }
    EXGeoFile::DeLoadGeoFile(0x109000C, 0);
    return;
L19:;
    XTrigHLData::m_Count = v15;
    memcpy(v18, (const void *)v17, v16);
    v21 = 0;
    while (v21 < v15) {
        if (((S_a20 *)XTrigHLData::m_pData)[v21].m_0 == -1) {
            ((S_a20 *)XTrigHLData::m_pData)[v21].m_0 = 0;
        }
        if (((S_a20 *)XTrigHLData::m_pData)[v21].m_8 == -1) {
            ((S_a20 *)XTrigHLData::m_pData)[v21].m_8 = 0;
        }
        v21 = v21 + 1;
    }
    EXGeoFile::DeLoadGeoFile(0x109000C, 0);
}
