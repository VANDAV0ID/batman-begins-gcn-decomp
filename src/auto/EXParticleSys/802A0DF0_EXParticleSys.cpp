// @match __13EXParticleSys
// 0x802A0DF0, 72 bytes: EXParticleSys::EXParticleSys(void)
struct EXBaseParticleSys;
struct EXParticleSys;
struct EXBaseParticleSys {
    EXBaseParticleSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct EXParticleSys : EXBaseParticleSys {
    EXParticleSys(void);
    virtual void vf_00C(void);
    char pad_58[0x228];
    unsigned char m_280;
    char pad_281[0x3];
    unsigned long m_284;
};
EXParticleSys::EXParticleSys(void) {
    m_284 = 0;
    m_280 = 0;
}
