// @match GetTextItem__12XSpreadSheetUl
// 0x800A2A08, 68 bytes: XSpreadSheet::GetTextItem(unsigned long)
struct EXGeoHeader;
struct XSpreadSheet;
struct EXGeoHeader {
    long FindTextItem(unsigned long) const;
};
struct XSpreadSheet {
    long GetTextItem(unsigned long);
    long GetGeoHeader(void);
};
long XSpreadSheet::GetTextItem(unsigned long a1) {
    EXGeoHeader *v1;
    v1 = (EXGeoHeader *)GetGeoHeader();
    if (v1 == 0) {
        return 0;
    }
    return v1->FindTextItem(a1);
}
