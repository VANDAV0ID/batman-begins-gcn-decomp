// @match _._21XCtrlTriggerHighLight
// 0x8006A644, 176 bytes: XCtrlTriggerHighLight::~XCtrlTriggerHighLight(void)
struct XCtrlBGTextBox;
struct XCtrlBase;
struct XCtrlEnemyHealth;
struct XCtrlIcon;
struct XCtrlScriptObj;
struct XCtrlTextBox;
struct XCtrlTriggerHighLight;
struct XCtrlBGTextBox {
    ~XCtrlBGTextBox(void);
    long m_0[1];
};
struct XCtrlEnemyHealth {
    ~XCtrlEnemyHealth(void);
    long m_0[1];
};
struct XCtrlIcon {
    ~XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlScriptObj {
    ~XCtrlScriptObj(void);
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
struct XCtrlTriggerHighLight : XCtrlBase {
    ~XCtrlTriggerHighLight(void);
    virtual void vf_00C(void);
    char pad_68[0x4];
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
    char pad_6F4[0x268];
    XCtrlScriptObj m_95C;
};
XCtrlTriggerHighLight::~XCtrlTriggerHighLight(void) {
}
