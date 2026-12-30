// @match _._14XCtrlRACArmour
// 0x800749B4, 104 bytes: XCtrlRACArmour::~XCtrlRACArmour(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlRACArmour;
struct XCtrlTextBox;
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    ~XCtrlTextBox(void);
    long m_0[1];
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlRACArmour : XCtrlBase {
    ~XCtrlRACArmour(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0x9C];
    XCtrlTextBox m_1A8;
};
XCtrlRACArmour::~XCtrlRACArmour(void) {
}
