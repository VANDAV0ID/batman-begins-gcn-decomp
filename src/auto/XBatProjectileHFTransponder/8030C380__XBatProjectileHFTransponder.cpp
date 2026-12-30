// @match _._27XBatProjectileHFTransponder
// 0x8030C380, 32 bytes: XBatProjectileHFTransponder::~XBatProjectileHFTransponder(void)
struct XBatProjectileHFTransponder;
struct XBatProjectileHoming;
struct XBatProjectileHoming {
    ~XBatProjectileHoming(void);
};
struct XBatProjectileHFTransponder : XBatProjectileHoming {
    ~XBatProjectileHFTransponder(void);
};
XBatProjectileHFTransponder::~XBatProjectileHFTransponder(void) {
}
