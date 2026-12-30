// @match _._10XCtrlFlash
// 0x8006135C, 48 bytes: XCtrlFlash::~XCtrlFlash(void)
struct XCtrlEntity;
struct XCtrlFlash;
struct XCtrlEntity {
    ~XCtrlEntity(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlFlash : XCtrlEntity {
    ~XCtrlFlash(void);
    virtual void vf_00C(void);
};
XCtrlFlash::~XCtrlFlash(void) {
}
