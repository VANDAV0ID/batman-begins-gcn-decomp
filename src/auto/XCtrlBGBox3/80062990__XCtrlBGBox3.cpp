// @match _._11XCtrlBGBox3
// 0x80062990, 128 bytes: XCtrlBGBox3::~XCtrlBGBox3(void)
struct S_v2;
struct XCtrlBGBox;
struct XCtrlBGBox3;
struct S_e0_base { char p0[100]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[56]; virtual ~S_e0(void); };
struct S_v2_base {
    char pad_0[0x64];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlBGBox {
    ~XCtrlBGBox(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlBGBox3 : XCtrlBGBox {
    ~XCtrlBGBox3(void);
    virtual void vf_00C(void);
    char pad_68[0x10];
    S_e0 m_78[3];
};
XCtrlBGBox3::~XCtrlBGBox3(void) {
}
