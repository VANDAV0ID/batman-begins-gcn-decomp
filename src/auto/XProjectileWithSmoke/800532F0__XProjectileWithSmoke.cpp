// @match _._20XProjectileWithSmoke
// 0x800532F0, 48 bytes: XProjectileWithSmoke::~XProjectileWithSmoke(void)
struct XProjectile;
struct XProjectileWithSmoke;
struct XProjectile {
    ~XProjectile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XProjectileWithSmoke : XProjectile {
    ~XProjectileWithSmoke(void);
    virtual void vf_00C(void);
};
XProjectileWithSmoke::~XProjectileWithSmoke(void) {
}
