// @match GetGeoHeader__12XSpreadSheet
// 0x800A29D0, 56 bytes: XSpreadSheet::GetGeoHeader(void)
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
    unsigned long GetGeoHeader(void);
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned long XSpreadSheet::GetGeoHeader(void) {
    S_v1 *v1;
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(m_4);
    if (v1) {
        return v1->m_20;
    }
    return 0;
}
