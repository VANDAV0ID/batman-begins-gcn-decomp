// @match CreateObject__12EXMemCardDlg
// 0x80240880, 44 bytes: EXMemCardDlg::CreateObject(void)
struct EXMemCardDlg;
struct EXMemCardDlg {
    static EXMemCardDlg *CreateObject(void);
    EXMemCardDlg(void);
    long m_0[2];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXMemCardDlg *EXMemCardDlg::CreateObject(void) {
    return new EXMemCardDlg;
}
