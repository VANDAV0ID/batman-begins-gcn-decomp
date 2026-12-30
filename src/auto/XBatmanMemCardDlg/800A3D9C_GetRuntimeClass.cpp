// @match GetRuntimeClass__C17XBatmanMemCardDlg
// 0x800A3D9C, 12 bytes: XBatmanMemCardDlg::GetRuntimeClass(void) const
struct XBatmanMemCardDlg;
struct XBatmanMemCardDlg {
    char *GetRuntimeClass(void) const;
    static char classXBatmanMemCardDlg[];
};
char *XBatmanMemCardDlg::GetRuntimeClass(void) const {
    return XBatmanMemCardDlg::classXBatmanMemCardDlg;
}
