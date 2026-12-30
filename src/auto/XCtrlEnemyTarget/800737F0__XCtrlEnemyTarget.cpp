// @match _._16XCtrlEnemyTarget
// 0x800737F0, 128 bytes: XCtrlEnemyTarget::~XCtrlEnemyTarget(void)
struct S_v2;
struct XCtrlBase;
struct XCtrlEnemyTarget;
struct S_e0_base { char p0[100]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[56]; virtual ~S_e0(void); };
struct S_v2_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlEnemyTarget : XCtrlBase {
    ~XCtrlEnemyTarget(void);
    virtual void vf_00C(void);
    S_e0 m_68[4];
};
XCtrlEnemyTarget::~XCtrlEnemyTarget(void) {
}
