// @match LoadSpreadSheet__12XSpreadSheetUlUl
// 0x800A28BC, 200 bytes: XSpreadSheet::LoadSpreadSheet(unsigned long, unsigned long)
struct S_v1;
struct S_v2;
struct S_v7;
struct XGeoFilesManager;
struct XSpreadSheet;
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0x9C];
    unsigned long m_9C;
};
struct S_v7 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XSpreadSheet {
    long LoadSpreadSheet(unsigned long, unsigned long);
    unsigned long m_0;
    unsigned long m_4;
};
extern "C" XGeoFilesManager gGeoFileManager;
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long XSpreadSheet::LoadSpreadSheet(unsigned long a1, unsigned long a2) {
    long ret;
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    char *v5;
    long v6;
    S_v7 *v7;
    unsigned long v8;
    v1 = (S_v1 *)gGeoFileManager.GetFile(a1, 0);
    if (v1 == 0 || v1->m_20 == 0) {
        return 0;
    }
    m_4 = a1;
    v2 = (S_v2 *)v1->m_20;
    v3 = EXGeoCommonArray_FindIndex(a2, (void *)((char *)v2 + 152), 20);
    if (v3 >= 0) {
        v4 = v2->m_9C;
        v5 = (char *)v2 + 156;
        v6 = 0;
        if (v4) {
            v6 = (long)(v5 + v4);
        }
        v7 = (S_v7 *)(v6 + v3 * 20);
    } else {
        v7 = 0;
    }
    if (v7) {
        v8 = v7->m_C;
    } else {
        v8 = 0;
    }
    m_0 = v8;
    ret = 1;
    if (v8 == 0) {
        ret = 0;
    }
    return ret;
}
