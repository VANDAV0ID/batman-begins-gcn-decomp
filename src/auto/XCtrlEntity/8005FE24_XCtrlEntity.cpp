// @match __11XCtrlEntity
// 0x8005FE24, 80 bytes: XCtrlEntity::XCtrlEntity(void)
struct XCtrlBase;
struct XCtrlEntity;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlEntity : XCtrlBase {
    XCtrlEntity(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XCtrlEntity::XCtrlEntity(void) {
    ((XFlags *)((char *)this + 108))->SetDirect(0);
    Initialise();
}
