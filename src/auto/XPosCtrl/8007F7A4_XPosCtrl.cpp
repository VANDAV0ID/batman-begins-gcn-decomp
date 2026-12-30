// @match __8XPosCtrl
// 0x8007F7A4, 76 bytes: XPosCtrl::XPosCtrl(void)
struct XFlags;
struct XPosCtrl;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XPosCtrl {
    XPosCtrl(void);
    void Initialise(void);
    char pad_0[0x2C];
    virtual void vf_008(void);
};
XPosCtrl::XPosCtrl(void) {
    ((XFlags *)((char *)this + 36))->SetDirect(0);
    Initialise();
}
