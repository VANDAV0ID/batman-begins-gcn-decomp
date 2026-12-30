// @match __17XBatmanMemCardDlg
// 0x800A00C0, 60 bytes: XBatmanMemCardDlg::XBatmanMemCardDlg(void)
struct EXMemCardDlg;
struct XBatmanMemCardDlg;
struct EXMemCardDlg {
    EXMemCardDlg(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XBatmanMemCardDlg : EXMemCardDlg {
    XBatmanMemCardDlg(void);
    virtual void vf_00C(void);
};
XBatmanMemCardDlg::XBatmanMemCardDlg(void) {
}
