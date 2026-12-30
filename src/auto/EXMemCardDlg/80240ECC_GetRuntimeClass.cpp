// @match GetRuntimeClass__C12EXMemCardDlg
// 0x80240ECC, 12 bytes: EXMemCardDlg::GetRuntimeClass(void) const
struct EXMemCardDlg;
struct EXMemCardDlg {
    char *GetRuntimeClass(void) const;
    static char classEXMemCardDlg[];
};
char *EXMemCardDlg::GetRuntimeClass(void) const {
    return EXMemCardDlg::classEXMemCardDlg;
}
