// @match _._17XProjectileHoming
// 0x80053370, 48 bytes: XProjectileHoming::~XProjectileHoming(void)
struct XProjectile;
struct XProjectileHoming;
struct XProjectile {
    ~XProjectile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XProjectileHoming : XProjectile {
    ~XProjectileHoming(void);
    virtual void vf_00C(void);
};
XProjectileHoming::~XProjectileHoming(void) {
}
