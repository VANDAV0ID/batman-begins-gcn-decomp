// @match _._18XProjectileCarrier
// 0x8005332C, 48 bytes: XProjectileCarrier::~XProjectileCarrier(void)
struct XProjectile;
struct XProjectileCarrier;
struct XProjectile {
    ~XProjectile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XProjectileCarrier : XProjectile {
    ~XProjectileCarrier(void);
    virtual void vf_00C(void);
};
XProjectileCarrier::~XProjectileCarrier(void) {
}
