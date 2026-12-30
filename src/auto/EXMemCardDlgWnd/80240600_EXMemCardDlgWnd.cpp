// @match __15EXMemCardDlgWnd
// 0x80240600, 68 bytes: EXMemCardDlgWnd::EXMemCardDlgWnd(void)
struct EXMemCardDlgWnd;
struct EXWnd;
struct EXWnd {
    EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXMemCardDlgWnd : EXWnd {
    EXMemCardDlgWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x50];
    unsigned long m_1BC;
};
EXMemCardDlgWnd::EXMemCardDlgWnd(void) {
    m_1BC = 0;
}
