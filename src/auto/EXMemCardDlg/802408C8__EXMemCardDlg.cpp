// @match _._12EXMemCardDlg
// 0x802408C8, 96 bytes: EXMemCardDlg::~EXMemCardDlg(void)
struct EXBaseDisplay;
struct EXMemCardDlg;
struct EXWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelWnd(EXWnd *);
};
struct EXMemCardDlg {
    ~EXMemCardDlg(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXMemCardDlg::~EXMemCardDlg(void) {
    EXWnd *v1;
    v1 = (EXWnd *)m_0;
    if (v1) {
        EXBaseDisplay::m_pDisplay->DelWnd(v1);
    }
}
