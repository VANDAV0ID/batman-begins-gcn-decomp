// @match _._17XBatmanMemCardDlg
// 0x800A00FC, 96 bytes: XBatmanMemCardDlg::~XBatmanMemCardDlg(void)
struct EXMemCardDlg;
struct XBatmanMemCardDlg;
struct EXMemCardDlg {
    ~EXMemCardDlg(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XBatmanMemCardDlg : EXMemCardDlg {
    ~XBatmanMemCardDlg(void);
    static unsigned long m_pCustomDialog;
    void HideDlg(void);
    virtual void vf_00C(void);
};
XBatmanMemCardDlg::~XBatmanMemCardDlg(void) {
    if ((long)XBatmanMemCardDlg::m_pCustomDialog == (long)this) {
        XBatmanMemCardDlg::m_pCustomDialog = 0;
    }
    HideDlg();
}
