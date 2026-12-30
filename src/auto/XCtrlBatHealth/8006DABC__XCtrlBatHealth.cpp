// @match _._14XCtrlBatHealth
// 0x8006DABC, 152 bytes: XCtrlBatHealth::~XCtrlBatHealth(void)
struct S_v2;
struct XCtrlBatHealth;
struct XCtrlHudObj;
struct XCtrlIcon;
struct S_e0_base { char p0[100]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[56]; virtual ~S_e0(void); };
struct S_v2_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlHudObj {
    ~XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlBatHealth : XCtrlHudObj {
    ~XCtrlBatHealth(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    XCtrlIcon m_80;
    char pad_84[0x9C];
    XCtrlIcon m_120;
    char pad_124[0x9C];
    S_e0 m_1C0[7];
};
XCtrlBatHealth::~XCtrlBatHealth(void) {
}
