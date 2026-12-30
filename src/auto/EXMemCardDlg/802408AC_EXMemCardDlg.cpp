// @match __12EXMemCardDlg
// 0x802408AC, 28 bytes: EXMemCardDlg::EXMemCardDlg(void)
struct EXMemCardDlg;
struct EXMemCardDlg {
    EXMemCardDlg(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
EXMemCardDlg::EXMemCardDlg(void) {
    m_0 = 0;
}
