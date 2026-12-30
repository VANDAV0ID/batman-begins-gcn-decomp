// @match _._10XVisHudObj
// 0x8006557C, 120 bytes: XVisHudObj::~XVisHudObj(void)
struct XCtrlBase;
struct XCtrlEntity;
struct XVisHudObj;
struct XCtrlEntity {
    void DestroyEntity(void);
    ~XCtrlEntity(void);
    long m_0[1];
};
struct XCtrlBase {
    ~XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XVisHudObj : XCtrlBase {
    ~XVisHudObj(void);
    void DestroyEffectData(void);
    virtual void vf_00C(void);
    char pad_68[0x10];
    XCtrlEntity m_78;
    char pad_7C[0x84];
    XCtrlEntity m_100;
};
XVisHudObj::~XVisHudObj(void) {
    DestroyEffectData();
    ((XCtrlEntity *)((char *)this + 120))->DestroyEntity();
    ((XCtrlEntity *)((char *)this + 256))->DestroyEntity();
}
