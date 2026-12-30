// @match __11XCtrlBGBox3
// 0x8006292C, 100 bytes: XCtrlBGBox3::XCtrlBGBox3(void)
struct S_v2;
struct XCtrlBGBox;
struct XCtrlBGBox3;
struct XCtrlIcon;
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[40];
};
struct XCtrlBGBox {
    XCtrlBGBox(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlBGBox3 : XCtrlBGBox {
    XCtrlBGBox3(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x10];
    XCtrlIcon m_78[3];
};
XCtrlBGBox3::XCtrlBGBox3(void) {
    Initialise();
}
