// @match __16XCtrlEnemyTarget
// 0x8007378C, 100 bytes: XCtrlEnemyTarget::XCtrlEnemyTarget(void)
struct S_v2;
struct XCtrlBase;
struct XCtrlEnemyTarget;
struct XCtrlIcon;
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[40];
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlEnemyTarget : XCtrlBase {
    XCtrlEnemyTarget(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68[4];
};
XCtrlEnemyTarget::XCtrlEnemyTarget(void) {
    Initialise();
}
