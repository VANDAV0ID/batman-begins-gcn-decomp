// @match _._10XCtrlSheet
// 0x80058664, 48 bytes: XCtrlSheet::~XCtrlSheet(void)
struct XCtrlGroup;
struct XCtrlSheet;
struct XCtrlGroup {
    ~XCtrlGroup(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlSheet : XCtrlGroup {
    ~XCtrlSheet(void);
    virtual void vf_00C(void);
};
XCtrlSheet::~XCtrlSheet(void) {
}
