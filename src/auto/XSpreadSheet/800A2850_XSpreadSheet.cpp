// @match __12XSpreadSheet
// 0x800A2850, 36 bytes: XSpreadSheet::XSpreadSheet(void)
struct XSpreadSheet;
struct XSpreadSheet {
    XSpreadSheet(void);
    unsigned long m_0;
    unsigned long m_4;
    virtual void vf_008(void);
};
XSpreadSheet::XSpreadSheet(void) {
    m_0 = 0;
    m_4 = -1;
}
