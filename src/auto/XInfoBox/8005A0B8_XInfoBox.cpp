// @match __8XInfoBox
// 0x8005A0B8, 104 bytes: XInfoBox::XInfoBox(void)
struct XButtonSup;
struct XFlags;
struct XIcon;
struct XInfoBox;
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XIcon {
    XIcon(void);
    long m_0[1];
};
struct XButtonSup {
    XButtonSup(void);
    char pad_0[0xBC];
    virtual void vf_008(void);
};
struct XInfoBox : XButtonSup {
    XInfoBox(void);
    void Initialise(void);
    void UpdatePageArrows(void);
    virtual void vf_00C(void);
    char pad_C0[0x1090];
    XFlags m_1150;
    char pad_1154[0x4];
    XIcon m_1158;
    char pad_115C[0x2C];
    XIcon m_1188;
};
XInfoBox::XInfoBox(void) {
    Initialise();
    UpdatePageArrows();
}
