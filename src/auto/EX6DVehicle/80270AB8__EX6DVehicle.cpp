// @match _._11EX6DVehicle
// 0x80270AB8, 84 bytes: EX6DVehicle::~EX6DVehicle(void)
struct EX6DRigid;
struct EX6DVehicle;
struct EX6DRigid {
    ~EX6DRigid(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DVehicle : EX6DRigid {
    ~EX6DVehicle(void);
    virtual void vf_00C(void);
    char pad_10[0x1D0];
    unsigned long m_1E0;
};
void EXFree(void *);
EX6DVehicle::~EX6DVehicle(void) {
    unsigned long v1;
    v1 = m_1E0;
    if (v1) {
        EXFree((void *)v1);
    }
}
