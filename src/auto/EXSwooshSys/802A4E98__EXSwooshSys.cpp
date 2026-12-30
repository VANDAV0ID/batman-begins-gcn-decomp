// @match _._11EXSwooshSys
// 0x802A4E98, 104 bytes: EXSwooshSys::~EXSwooshSys(void)
struct EXBaseSwooshSys;
struct EXSwooshSys;
struct EXBaseSwooshSys {
    ~EXBaseSwooshSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct EXSwooshSys : EXBaseSwooshSys {
    ~EXSwooshSys(void);
    virtual void vf_00C(void);
    char pad_58[0x88];
    unsigned long m_E0;
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
EXSwooshSys::~EXSwooshSys(void) {
    unsigned long v1;
    v1 = m_E0;
    if (v1) {
        EXAllocSetCacheDel((void *)v1, 2, 0, 0);
        m_E0 = 0;
    }
}
