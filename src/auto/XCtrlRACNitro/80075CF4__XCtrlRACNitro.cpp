// @match _._13XCtrlRACNitro
// 0x80075CF4, 164 bytes: XCtrlRACNitro::~XCtrlRACNitro(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlRACNitro;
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
struct XCtrlRACNitro : XCtrlBase {
    ~XCtrlRACNitro(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0x9C];
    XCtrlIcon m_1A8;
    char pad_1AC[0x9C];
    XCtrlIcon m_248;
    char pad_24C[0x9C];
    XCtrlIcon m_2E8;
    char pad_2EC[0x9C];
    XCtrlTextBox m_388;
    char pad_38C[0xD0];
    XCtrlTextBox m_45C;
    char pad_460[0xD0];
    XCtrlIcon m_530;
};
XCtrlRACNitro::~XCtrlRACNitro(void) {
}
