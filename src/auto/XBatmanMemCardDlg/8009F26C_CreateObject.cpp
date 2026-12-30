// @match CreateObject__17XBatmanMemCardDlg
// 0x8009F26C, 44 bytes: XBatmanMemCardDlg::CreateObject(void)
struct XBatmanMemCardDlg;
struct XBatmanMemCardDlg {
    static XBatmanMemCardDlg *CreateObject(void);
    XBatmanMemCardDlg(void);
    long m_0[2];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XBatmanMemCardDlg *XBatmanMemCardDlg::CreateObject(void) {
    return new XBatmanMemCardDlg;
}
