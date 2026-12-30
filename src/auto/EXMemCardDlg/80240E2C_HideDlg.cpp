// @match HideDlg__12EXMemCardDlg
// 0x80240E2C, 68 bytes: EXMemCardDlg::HideDlg(void)
struct EXBaseDisplay;
struct EXMemCardDlg;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelWnd(EXWnd *);
};
struct EXMemCardDlg {
    void HideDlg(void);
    unsigned long m_0;
};
void EXMemCardDlg::HideDlg(void) {
    EXWnd *v1;
    v1 = (EXWnd *)m_0;
    if (v1) {
        EXBaseDisplay::m_pDisplay->DelWnd(v1);
    }
    m_0 = 0;
}
