// @match _._26XBatProjectileSmokeGrenade
// 0x8030C3C0, 32 bytes: XBatProjectileSmokeGrenade::~XBatProjectileSmokeGrenade(void)
struct XBatProjectileHoming;
struct XBatProjectileSmokeGrenade;
struct XBatProjectileHoming {
    ~XBatProjectileHoming(void);
};
struct XBatProjectileSmokeGrenade : XBatProjectileHoming {
    ~XBatProjectileSmokeGrenade(void);
};
XBatProjectileSmokeGrenade::~XBatProjectileSmokeGrenade(void) {
}
