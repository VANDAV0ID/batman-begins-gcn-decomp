// @match CreateObject__12XSpreadSheet
// 0x800A2824, 44 bytes: XSpreadSheet::CreateObject(void)
struct XSpreadSheet;
struct XSpreadSheet {
    static XSpreadSheet *CreateObject(void);
    XSpreadSheet(void);
    long m_0[3];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XSpreadSheet *XSpreadSheet::CreateObject(void) {
    return new XSpreadSheet;
}
