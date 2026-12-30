// @match _._14XCtrlGameTimer
// 0x80073BA8, 104 bytes: XCtrlGameTimer::~XCtrlGameTimer(void)
struct XCtrlBase;
struct XCtrlGameTimer;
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
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlGameTimer : XCtrlBase {
    ~XCtrlGameTimer(void);
    virtual void vf_00C(void);
    XCtrlTextBox m_68;
    char pad_6C[0xD0];
    XCtrlTextBox m_13C;
    char pad_140[0xD0];
    XCtrlIcon m_210;
};
XCtrlGameTimer::~XCtrlGameTimer(void) {
}
