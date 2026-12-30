// @match __15XCtrlObjectList
// 0x80058C48, 96 bytes: XCtrlObjectList::XCtrlObjectList(void)
struct XCtrlGroup;
struct XCtrlObjectList;
struct XFlags;
struct XIcon;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XIcon {
    XIcon(void);
    long m_0[1];
};
struct XCtrlGroup {
    XCtrlGroup(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlObjectList : XCtrlGroup {
    XCtrlObjectList(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x34];
    XIcon m_9C;
    char pad_A0[0x2C];
    XIcon m_CC;
};
XCtrlObjectList::XCtrlObjectList(void) {
    ((XFlags *)((char *)this + 252))->SetDirect(0);
    Initialise();
}
