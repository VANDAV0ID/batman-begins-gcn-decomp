// @match Initialise__8XEEDummy
// 0x8007C414, 64 bytes: XEEDummy::Initialise(void)
struct XEEDummy;
struct XEEDummy_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void SetEntityFlag(long);
};
struct XEEDummy : XEEDummy_base {
    void Initialise(void);
    unsigned long m_2C;
    unsigned long m_30;
};
void XEEDummy::Initialise(void) {
    m_30 = 0;
    m_2C = 0;
    SetEntityFlag(2);
}
