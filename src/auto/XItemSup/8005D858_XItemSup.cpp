// @match __8XItemSup
// 0x8005D858, 100 bytes: XItemSup::XItemSup(void)
struct S_v2;
struct XItemIcon;
struct XItemSup;
struct XTextHudObj;
struct XItemIcon {
    XItemIcon(void);
    long m_0[23];
};
struct XTextHudObj {
    XTextHudObj(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
struct XItemSup : XTextHudObj {
    XItemSup(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XItemIcon m_C0[10];
};
XItemSup::XItemSup(void) {
    Initialise();
}
