// @match HideDlg__17XBatmanMemCardDlg
// 0x800A0260, 48 bytes: XBatmanMemCardDlg::HideDlg(void)
struct S_v2;
struct XBatmanMemCardDlg;
struct XBatmanMemCardDlg {
    void HideDlg(void);
    static unsigned long m_pCurrentDialogWnd;
};
void XBatmanMemCardDlg::HideDlg(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = XBatmanMemCardDlg::m_pCurrentDialogWnd;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)(v1 + 0x10000);
    *(unsigned long *)((char *)v2 + -28572) = 0;
    *(unsigned long *)((char *)v2 + -28568) = -1;
    *(unsigned long *)((char *)v2 + -28528) = *(unsigned long *)((char *)v2 + -28528) | 0x4000000;
}
