// @match Initialise__18XProjectileCarrier
// 0x8004BBCC, 24 bytes: XProjectileCarrier::Initialise(void)
struct XProjectileCarrier;
struct XProjectileCarrier {
    long Initialise(void);
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
long XProjectileCarrier::Initialise(void) {
    m_3D0 &= -4;
    return 1;
}
