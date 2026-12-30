// @match _._20XProjectileReturning
// 0x800533E8, 48 bytes: XProjectileReturning::~XProjectileReturning(void)
struct XProjectile;
struct XProjectileReturning;
struct XProjectile {
    ~XProjectile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XProjectileReturning : XProjectile {
    ~XProjectileReturning(void);
    virtual void vf_00C(void);
};
XProjectileReturning::~XProjectileReturning(void) {
}
