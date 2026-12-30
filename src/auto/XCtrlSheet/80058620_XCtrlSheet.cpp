// @match __10XCtrlSheet
// 0x80058620, 68 bytes: XCtrlSheet::XCtrlSheet(void)
struct XCtrlGroup;
struct XCtrlSheet;
struct XCtrlGroup {
    XCtrlGroup(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlSheet : XCtrlGroup {
    XCtrlSheet(void);
    void Initialise(void);
    virtual void vf_00C(void);
};
XCtrlSheet::XCtrlSheet(void) {
    Initialise();
}
