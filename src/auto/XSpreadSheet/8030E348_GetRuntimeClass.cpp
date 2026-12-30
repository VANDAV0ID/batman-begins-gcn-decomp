// @match GetRuntimeClass__C12XSpreadSheet
// 0x8030E348, 12 bytes: XSpreadSheet::GetRuntimeClass(void) const
struct XSpreadSheet;
struct XSpreadSheet {
    char *GetRuntimeClass(void) const;
    static char classXSpreadSheet[];
};
char *XSpreadSheet::GetRuntimeClass(void) const {
    return XSpreadSheet::classXSpreadSheet;
}
