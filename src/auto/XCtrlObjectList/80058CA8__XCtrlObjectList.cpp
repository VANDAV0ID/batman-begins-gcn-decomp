// @match _._15XCtrlObjectList
// 0x80058CA8, 96 bytes: XCtrlObjectList::~XCtrlObjectList(void)
struct XCtrlGroup;
struct XCtrlObjectList;
struct XIcon;
struct XIcon {
    ~XIcon(void);
    long m_0[1];
};
struct XCtrlGroup {
    ~XCtrlGroup(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlObjectList : XCtrlGroup {
    ~XCtrlObjectList(void);
    void DestroyBoxes(void);
    virtual void vf_00C(void);
    char pad_68[0x34];
    XIcon m_9C;
    char pad_A0[0x2C];
    XIcon m_CC;
};
XCtrlObjectList::~XCtrlObjectList(void) {
    DestroyBoxes();
}
