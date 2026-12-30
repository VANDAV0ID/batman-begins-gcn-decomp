// @match __18XCtrlRACReputation
// 0x800742CC, 108 bytes: XCtrlRACReputation::XCtrlRACReputation(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlRACReputation;
struct XCtrlTextBox;
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    XCtrlTextBox(void);
    long m_0[1];
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlRACReputation : XCtrlBase {
    XCtrlRACReputation(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0x9C];
    XCtrlIcon m_1A8;
    char pad_1AC[0x9C];
    XCtrlIcon m_248;
    char pad_24C[0xA0];
    XCtrlTextBox m_2EC;
};
XCtrlRACReputation::XCtrlRACReputation(void) {
    Initialise();
}
