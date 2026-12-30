// @match _._12XCtrlPButton
// 0x80069D60, 128 bytes: XCtrlPButton::~XCtrlPButton(void)
struct S_v2;
struct XCtrlHudObj;
struct XCtrlPButton;
struct S_e0_base { char p0[100]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[184]; virtual ~S_e0(void); };
struct S_v2_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlHudObj {
    ~XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlPButton : XCtrlHudObj {
    ~XCtrlPButton(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    S_e0 m_80[4];
};
XCtrlPButton::~XCtrlPButton(void) {
}
