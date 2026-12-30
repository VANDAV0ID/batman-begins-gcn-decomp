// @match _._12XParticleSys
// 0x80023F94, 48 bytes: XParticleSys::~XParticleSys(void)
struct EXParticleSys;
struct XParticleSys;
struct EXParticleSys {
    ~EXParticleSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct XParticleSys : EXParticleSys {
    ~XParticleSys(void);
    virtual void vf_00C(void);
};
XParticleSys::~XParticleSys(void) {
}
