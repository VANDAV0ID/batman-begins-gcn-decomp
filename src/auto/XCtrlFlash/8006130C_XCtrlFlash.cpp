// @match __10XCtrlFlash
// 0x8006130C, 80 bytes: XCtrlFlash::XCtrlFlash(void)
struct XCtrlEntity;
struct XCtrlFlash;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XCtrlEntity {
    XCtrlEntity(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlFlash : XCtrlEntity {
    XCtrlFlash(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XCtrlFlash::XCtrlFlash(void) {
    ((XFlags *)((char *)this + 180))->SetDirect(0);
    Initialise();
}
