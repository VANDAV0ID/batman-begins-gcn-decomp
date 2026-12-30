// @match __18XProjectileCarrier
// 0x8004BB80, 76 bytes: XProjectileCarrier::XProjectileCarrier(void)
struct XProjectile;
struct XProjectileCarrier;
struct XProjectile {
    XProjectile(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XProjectileCarrier : XProjectile {
    XProjectileCarrier(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    unsigned long m_3E8;
};
XProjectileCarrier::XProjectileCarrier(void) {
    m_3E8 = (m_3E8 | 4) & -9;
}
