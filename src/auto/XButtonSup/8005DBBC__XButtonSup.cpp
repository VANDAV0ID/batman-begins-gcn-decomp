// @match _._10XButtonSup
// 0x8005DBBC, 168 bytes: XButtonSup::~XButtonSup(void)
struct S_v2;
struct XButtonSup;
struct XCtrlManager;
struct XHelpButton;
struct XItemSup;
struct S_e0_base { char p0[40]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[220]; virtual ~S_e0(void); };
struct S_v2_base {
    char pad_0[0x28];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlManager {
    ~XCtrlManager(void);
    long m_0[1];
};
struct XHelpButton {
    ~XHelpButton(void);
    long m_0[1];
};
struct XItemSup {
    ~XItemSup(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
struct XButtonSup : XItemSup {
    ~XButtonSup(void);
    void CloseDownForLevelChange(void);
    virtual void vf_00C(void);
    char pad_C0[0x3A4];
    XHelpButton m_464;
    char pad_468[0x104];
    XHelpButton m_56C;
    char pad_570[0x104];
    S_e0 m_674[10];
    char pad_10C4[0x4];
    XCtrlManager m_10C8;
};
XButtonSup::~XButtonSup(void) {
    CloseDownForLevelChange();
}
