// @match __16XCtrlObjectStats
// 0x800579FC, 92 bytes: XCtrlObjectStats::XCtrlObjectStats(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlObjectStats;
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
struct XCtrlObjectStats : XCtrlBase {
    XCtrlObjectStats(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlTextBox m_108;
    char pad_10C[0xD0];
    XCtrlTextBox m_1DC;
};
XCtrlObjectStats::XCtrlObjectStats(void) {
    Initialise();
}
