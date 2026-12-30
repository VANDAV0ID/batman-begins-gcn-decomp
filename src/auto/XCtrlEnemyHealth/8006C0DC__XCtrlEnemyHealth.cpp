// @match _._16XCtrlEnemyHealth
// 0x8006C0DC, 104 bytes: XCtrlEnemyHealth::~XCtrlEnemyHealth(void)
struct XCtrlBase;
struct XCtrlEnemyHealth;
struct XCtrlIcon;
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlEnemyHealth : XCtrlBase {
    ~XCtrlEnemyHealth(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0xA0];
    XCtrlIcon m_1AC;
};
XCtrlEnemyHealth::~XCtrlEnemyHealth(void) {
}
