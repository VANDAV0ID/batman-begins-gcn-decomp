// @match __17XCtrlRACObjective
// 0x8007502C, 124 bytes: XCtrlRACObjective::XCtrlRACObjective(void)
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlEntity;
struct XCtrlIcon;
struct XCtrlRACObjective;
struct XCtrlScriptObj;
struct XCtrlTextBox;
struct XCtrlBGBox9 {
    XCtrlBGBox9(void);
    long m_0[1];
};
struct XCtrlEntity {
    XCtrlEntity(void);
    long m_0[1];
};
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlScriptObj {
    XCtrlScriptObj(void);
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
struct XCtrlRACObjective : XCtrlBase {
    XCtrlRACObjective(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x8];
    XCtrlEntity m_70;
    char pad_74[0x84];
    XCtrlIcon m_F8;
    char pad_FC[0x9C];
    XCtrlIcon m_198;
    char pad_19C[0xA4];
    XCtrlTextBox m_240;
    char pad_244[0xD0];
    XCtrlTextBox m_314;
    char pad_318[0xD0];
    XCtrlScriptObj m_3E8;
    char pad_3EC[0x7C];
    XCtrlBGBox9 m_468;
};
XCtrlRACObjective::XCtrlRACObjective(void) {
    Initialise();
}
