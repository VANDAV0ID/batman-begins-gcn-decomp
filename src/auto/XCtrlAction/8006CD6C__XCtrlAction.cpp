// @match _._11XCtrlAction
// 0x8006CD6C, 248 bytes: XCtrlAction::~XCtrlAction(void)
struct S_v2;
struct S_v4;
struct S_v5;
struct XCtrlAction;
struct XCtrlHudObj;
struct S_e0_base { char p0[100]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[56]; virtual ~S_e0(void); };
struct S_e1_base { char p0[100]; virtual ~S_e1_base(void); };
struct S_e1 : S_e1_base { char p1[56]; virtual ~S_e1(void); };
struct S_e2_base { char p0[100]; virtual ~S_e2_base(void); };
struct S_e2 : S_e2_base { char p1[1144]; virtual ~S_e2(void); };
struct S_v2_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct S_v4_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v4 : S_v4_base {
};
struct S_v5_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v5 : S_v5_base {
};
struct XCtrlHudObj {
    ~XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlAction : XCtrlHudObj {
    ~XCtrlAction(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    S_e2 m_80[4];
    char pad_1400[0x4];
    S_e1 m_1404[1];
    S_e0 m_14A4[1];
};
XCtrlAction::~XCtrlAction(void) {
    char *v3;
    v3 = (char *)this + 5124;
}
