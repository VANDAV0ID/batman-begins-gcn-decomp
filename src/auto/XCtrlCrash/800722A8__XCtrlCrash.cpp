// @match _._10XCtrlCrash
// 0x800722A8, 132 bytes: XCtrlCrash::~XCtrlCrash(void)
struct XCtrlBGBox9;
struct XCtrlBase;
struct XCtrlCrash;
struct XCtrlEntity;
struct XCtrlScriptObj;
struct XCtrlTextBox;
struct XCtrlBGBox9 {
    ~XCtrlBGBox9(void);
    long m_0[1];
};
struct XCtrlEntity {
    ~XCtrlEntity(void);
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
struct XCtrlCrash : XCtrlBase {
    ~XCtrlCrash(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlBGBox9 m_68;
    char pad_6C[0x618];
    XCtrlScriptObj m_684;
    char pad_688[0x7C];
    XCtrlTextBox m_704;
    char pad_708[0xD0];
    XCtrlTextBox m_7D8;
    char pad_7DC[0xD4];
    XCtrlEntity m_8B0;
};
XCtrlCrash::~XCtrlCrash(void) {
    Initialise();
}
