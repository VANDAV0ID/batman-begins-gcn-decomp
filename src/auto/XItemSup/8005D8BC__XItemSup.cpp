// @match _._8XItemSup
// 0x8005D8BC, 132 bytes: XItemSup::~XItemSup(void)
struct S_v2;
struct XItemSup;
struct XTextHudObj;
struct S_e0_base { char p0[40]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[48]; virtual ~S_e0(void); };
struct S_v2_base {
    char pad_0[0x28];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XTextHudObj {
    ~XTextHudObj(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
struct XItemSup : XTextHudObj {
    ~XItemSup(void);
    void CloseDownForLevelChange(void);
    virtual void vf_00C(void);
    S_e0 m_C0[10];
};
XItemSup::~XItemSup(void) {
    CloseDownForLevelChange();
}
