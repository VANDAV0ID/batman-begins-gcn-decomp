// @match _._13EXParticleSys
// 0x802A0E38, 96 bytes: EXParticleSys::~EXParticleSys(void)
struct EXBaseParticleSys;
struct EXParticleSys;
struct EXBaseParticleSys {
    ~EXBaseParticleSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct EXParticleSys : EXBaseParticleSys {
    ~EXParticleSys(void);
    virtual void vf_00C(void);
    char pad_58[0x22C];
    unsigned long m_284;
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
EXParticleSys::~EXParticleSys(void) {
    unsigned long v1;
    v1 = m_284;
    if (v1) {
        EXAllocSetCacheDel((void *)v1, 4, 0, 0);
    }
}
