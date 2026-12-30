// @match __20XProjectileWithSmoke
// 0x8004BAE8, 68 bytes: XProjectileWithSmoke::XProjectileWithSmoke(void)
struct XProjectile;
struct XProjectileWithSmoke;
struct XProjectile {
    XProjectile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XProjectileWithSmoke : XProjectile {
    XProjectileWithSmoke(void);
    virtual void vf_00C(void);
    char pad_8[0x488];
    unsigned long m_490;
};
XProjectileWithSmoke::XProjectileWithSmoke(void) {
    m_490 = 0;
}
