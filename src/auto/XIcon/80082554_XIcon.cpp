// @match __5XIcon
// 0x80082554, 76 bytes: XIcon::XIcon(void)
struct XFlags;
struct XIcon;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XIcon {
    XIcon(void);
    void Initialise(void);
    char pad_0[0x2C];
    virtual void vf_008(void);
};
XIcon::XIcon(void) {
    ((XFlags *)((char *)this + 36))->SetDirect(0);
    Initialise();
}
