// @match __8XColInfo
// 0x800A73D8, 72 bytes: XColInfo::XColInfo(void)
struct XColInfo;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XColInfo {
    XColInfo(void);
    void Initialise(void);
    char pad_0[0x30];
    virtual void vf_008(void);
};
XColInfo::XColInfo(void) {
    ((XFlags *)this)->SetDirect(0);
    Initialise();
}
