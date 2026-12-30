// @match _._8XInfoBox
// 0x8005A120, 92 bytes: XInfoBox::~XInfoBox(void)
struct XButtonSup;
struct XIcon;
struct XInfoBox;
struct XIcon {
    ~XIcon(void);
    long m_0[1];
};
struct XButtonSup {
    ~XButtonSup(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
struct XInfoBox : XButtonSup {
    ~XInfoBox(void);
    virtual void vf_00C(void);
    char pad_C0[0x1098];
    XIcon m_1158;
    char pad_115C[0x2C];
    XIcon m_1188;
};
XInfoBox::~XInfoBox(void) {
}
