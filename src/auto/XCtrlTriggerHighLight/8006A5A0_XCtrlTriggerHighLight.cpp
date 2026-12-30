// @match __21XCtrlTriggerHighLight
// 0x8006A5A0, 164 bytes: XCtrlTriggerHighLight::XCtrlTriggerHighLight(void)
struct XCtrlBGTextBox;
struct XCtrlBase;
struct XCtrlEnemyHealth;
struct XCtrlIcon;
struct XCtrlScriptObj;
struct XCtrlTextBox;
struct XCtrlTriggerHighLight;
struct XFlags;
struct XCtrlBGTextBox {
    XCtrlBGTextBox(void);
    long m_0[1];
};
struct XCtrlEnemyHealth {
    XCtrlEnemyHealth(void);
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
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlTriggerHighLight : XCtrlBase {
    XCtrlTriggerHighLight(void);
    virtual void vf_00C(void);
    XFlags m_68;
    XCtrlScriptObj m_6C;
    char pad_70[0x7C];
    XCtrlTextBox m_EC;
    char pad_F0[0xD0];
    XCtrlBGTextBox m_1C0;
    char pad_1C4[0x274];
    XCtrlIcon m_438;
    char pad_43C[0x9C];
    XCtrlIcon m_4D8;
    char pad_4DC[0x9C];
    XCtrlTextBox m_578;
    char pad_57C[0xD0];
    XCtrlIcon m_64C;
    char pad_650[0xA0];
    XCtrlEnemyHealth m_6F0;
    char pad_6F4[0x258];
    unsigned long m_94C;
    unsigned long m_950;
    char pad_954[0x8];
    XCtrlScriptObj m_95C;
    char pad_960[0x7C];
    unsigned long m_9DC;
    unsigned long m_9E0;
};
XCtrlTriggerHighLight::XCtrlTriggerHighLight(void) {
    m_94C = 0;
    m_950 = 0;
    m_9DC = 0;
    m_9E0 = 0;
}
