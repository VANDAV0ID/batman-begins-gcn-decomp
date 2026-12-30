// @match __11EXSwooshSys
// 0x802A4E4C, 76 bytes: EXSwooshSys::EXSwooshSys(void)
struct EXBaseSwooshSys;
struct EXSwooshSys;
struct EXBaseSwooshSys {
    EXBaseSwooshSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct EXSwooshSys : EXBaseSwooshSys {
    EXSwooshSys(void);
    virtual void vf_00C(void);
    char pad_58[0x88];
    unsigned long m_E0;
    unsigned long m_E4;
    char pad_E8[0x4];
    unsigned char m_EC;
};
EXSwooshSys::EXSwooshSys(void) {
    m_E0 = 0;
    m_E4 = 0;
    m_EC = 0;
}
