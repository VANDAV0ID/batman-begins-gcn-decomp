// @match _._11XCtrlBGBox9
// 0x800630CC, 132 bytes: XCtrlBGBox9::~XCtrlBGBox9(void)
struct S_v2;
struct XCtrlBGBox;
struct XCtrlBGBox9;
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
struct XCtrlBGBox9 : XCtrlBGBox {
    ~XCtrlBGBox9(void);
    void DestroyAll(void);
    virtual void vf_00C(void);
    char pad_68[0x14];
    S_e0 m_7C[9];
};
XCtrlBGBox9::~XCtrlBGBox9(void) {
    DestroyAll();
}
