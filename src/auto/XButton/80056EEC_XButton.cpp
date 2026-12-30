// @match __7XButton
// 0x80056EEC, 108 bytes: XButton::XButton(void)
struct XAnimIcon;
struct XButton;
struct XFlags;
struct XAnimIcon {
    XAnimIcon(void);
    long m_0[20];
};
struct XFlags {
    void SetDirect(unsigned long);
};
struct XButton {
    XButton(void);
    void Initialise(void);
    XAnimIcon m_0[2];
    char pad_A0[0x4];
    virtual void vf_008(void);
};
XButton::XButton(void) {
    ((XFlags *)((char *)this + 160))->SetDirect(0);
    Initialise();
}
