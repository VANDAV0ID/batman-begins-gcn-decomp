// @match _._9EXMenuWnd
// 0x80241AC4, 108 bytes: EXMenuWnd::~EXMenuWnd(void)
struct EXBaseDisplay;
struct EXMenu;
struct EXMenuWnd;
struct EXWnd;
struct S_v2;
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct EXMenu {
    void Close(void);
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXMenuWnd : EXWnd {
    ~EXMenuWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x58];
    unsigned long m_1C4;
    unsigned long m_1C8;
};
void EXFree(void *);
EXMenuWnd::~EXMenuWnd(void) {
    EXMenu *v1;
    S_v2 *v2;
    v1 = (EXMenu *)m_1C8;
    if (v1) {
        v1->Close();
    }
    v2 = (S_v2 *)EXBaseDisplay::m_pDisplay;
    v2->m_20 = 0;
    v2->m_24 = 0;
    EXFree((void *)m_1C4);
}
