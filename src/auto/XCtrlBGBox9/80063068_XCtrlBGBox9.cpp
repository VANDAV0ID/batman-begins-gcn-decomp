// @match __11XCtrlBGBox9
// 0x80063068, 100 bytes: XCtrlBGBox9::XCtrlBGBox9(void)
struct S_v2;
struct XCtrlBGBox;
struct XCtrlBGBox9;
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
struct XCtrlBGBox9 : XCtrlBGBox {
    XCtrlBGBox9(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x14];
    XCtrlIcon m_7C[9];
};
XCtrlBGBox9::XCtrlBGBox9(void) {
    Initialise();
}
