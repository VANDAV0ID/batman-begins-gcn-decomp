// @match DlgResult__12EXMemCardDlg
// 0x80240E70, 28 bytes: EXMemCardDlg::DlgResult(void)
struct EXMemCardDlg;
struct S_v1;
struct EXMemCardDlg {
    unsigned long DlgResult(void);
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x1B8];
    unsigned long m_1B8;
};
unsigned long EXMemCardDlg::DlgResult(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        return v1->m_1B8;
    }
    return 5;
}
