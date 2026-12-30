// @match _._15ExtraRaceHUDWnd
// 0x80139ED0, 108 bytes: ExtraRaceHUDWnd::~ExtraRaceHUDWnd(void)
struct EXWnd;
struct ExtraRaceHUDWnd;
struct S_v1;
struct S_v1_base {
    char pad_0[0x2C];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct ExtraRaceHUDWnd : EXWnd {
    ~ExtraRaceHUDWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x40];
    unsigned long m_1AC;
};
ExtraRaceHUDWnd::~ExtraRaceHUDWnd(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_1AC;
    if (v1) {
        v1->vf_008(3);
        m_1AC = 0;
    }
}
