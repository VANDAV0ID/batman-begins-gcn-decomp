// @match _._9EX6DRigid
// 0x8025E5E8, 84 bytes: EX6DRigid::~EX6DRigid(void)
struct EX6DParticleBase;
struct EX6DRigid;
struct EX6DParticleBase {
    ~EX6DParticleBase(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DRigid : EX6DParticleBase {
    ~EX6DRigid(void);
    virtual void vf_00C(void);
    char pad_10[0x130];
    unsigned long m_140;
};
void EXFree(void *);
EX6DRigid::~EX6DRigid(void) {
    unsigned long v1;
    v1 = m_140;
    if (v1) {
        EXFree((void *)v1);
    }
}
