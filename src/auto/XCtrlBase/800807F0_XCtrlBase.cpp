// @match __9XCtrlBase
// 0x800807F0, 84 bytes: XCtrlBase::XCtrlBase(void)
struct XChildList;
struct XCtrlBase;
struct XFlags;
struct XChildList {
    XChildList(void);
    long m_0[1];
};
struct XFlags {
    XFlags(void) { SetDirect(0); }
    void SetDirect(unsigned long);
    long m_0[1];
};
struct XCtrlBase {
    XCtrlBase(void);
    void Initialise(void);
    char pad_0[0x4];
    XFlags m_4;
    char pad_8[0x30];
    XChildList m_38;
    char pad_3C[0x28];
    virtual void vf_008(void);
};
XCtrlBase::XCtrlBase(void) {
    Initialise();
}
