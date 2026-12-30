// @match _._15EXMemCardDlgWnd
// 0x80240644, 48 bytes: EXMemCardDlgWnd::~EXMemCardDlgWnd(void)
struct EXMemCardDlgWnd;
struct EXWnd;
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXMemCardDlgWnd : EXWnd {
    ~EXMemCardDlgWnd(void);
    virtual void vf_00C(void);
};
EXMemCardDlgWnd::~EXMemCardDlgWnd(void) {
}
