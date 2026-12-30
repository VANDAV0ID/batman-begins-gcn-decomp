// @match _._13XCtrlAreaFear
// 0x8006FECC, 140 bytes: XCtrlAreaFear::~XCtrlAreaFear(void)
struct XCtrlAreaFear;
struct XCtrlHudObj;
struct XCtrlIcon;
struct XCtrlTextBox;
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    ~XCtrlTextBox(void);
    long m_0[1];
};
struct XCtrlHudObj {
    ~XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlAreaFear : XCtrlHudObj {
    ~XCtrlAreaFear(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    XCtrlIcon m_80;
    char pad_84[0x9C];
    XCtrlIcon m_120;
    char pad_124[0x9C];
    XCtrlIcon m_1C0;
    char pad_1C4[0x9C];
    XCtrlIcon m_260;
    char pad_264[0xA0];
    XCtrlTextBox m_304;
    char pad_308[0xD0];
    XCtrlIcon m_3D8;
};
XCtrlAreaFear::~XCtrlAreaFear(void) {
}
