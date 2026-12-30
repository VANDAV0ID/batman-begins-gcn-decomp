// @match _._13EXInfoTreeWnd
// 0x801CFF3C, 116 bytes: EXInfoTreeWnd::~EXInfoTreeWnd(void)
struct EXInfoTree;
struct EXInfoTreeWnd;
struct EXWnd;
struct S_v2;
struct EXInfoTree {
    void Empty(void);
};
struct S_v2_base {
    char pad_0[0x28];
    virtual ~S_v2_base(void);
};
struct S_v2 : S_v2_base {
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXInfoTreeWnd : EXWnd {
    ~EXInfoTreeWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x4C];
    unsigned long m_1B8;
};
EXInfoTreeWnd::~EXInfoTreeWnd(void) {
    EXInfoTree *v1;
    S_v2 *v2;
    v1 = (EXInfoTree *)m_1B8;
    if (v1) {
        v1->Empty();
        v2 = (S_v2 *)m_1B8;
        delete v2;
    }
}
