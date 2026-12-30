// @match SpreadSheetIsLoaded__12XSpreadSheetUlUl
// 0x800A2874, 72 bytes: XSpreadSheet::SpreadSheetIsLoaded(unsigned long, unsigned long)
struct EXGeoFile;
struct S_v1;
struct XSpreadSheet;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XSpreadSheet {
    long SpreadSheetIsLoaded(unsigned long, unsigned long);
};
long XSpreadSheet::SpreadSheetIsLoaded(unsigned long a1, unsigned long a2) {
    long ret;
    S_v1 *v1;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(a1);
    if (v1 == 0) {
        return 0;
    }
    ret = 1;
    if (v1->m_20 == 0) {
        ret = 0;
    }
    return ret;
}
