// @match UnloadSpreadSheet__12XSpreadSheet
// 0x800A2984, 76 bytes: XSpreadSheet::UnloadSpreadSheet(void)
struct XGeoFilesManager;
struct XSpreadSheet;
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
};
struct XSpreadSheet {
    void UnloadSpreadSheet(void);
    unsigned long m_0;
    unsigned long m_4;
};
extern "C" char gGeoFileManager[];
void XSpreadSheet::UnloadSpreadSheet(void) {
    ((XGeoFilesManager *)gGeoFileManager)->ReleaseFile(m_4, 0);
    m_0 = 0;
    m_4 = -1;
}
