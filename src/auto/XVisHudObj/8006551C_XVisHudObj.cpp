// @match __10XVisHudObj
// 0x8006551C, 96 bytes: XVisHudObj::XVisHudObj(void)
struct XCtrlBase;
struct XCtrlEntity;
struct XFlags;
struct XVisHudObj;
struct XCtrlEntity {
    XCtrlEntity(void);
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
struct XVisHudObj : XCtrlBase {
    XVisHudObj(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XFlags m_68;
    char pad_6C[0xC];
    XCtrlEntity m_78;
    char pad_7C[0x84];
    XCtrlEntity m_100;
};
XVisHudObj::XVisHudObj(void) {
    Initialise();
}
