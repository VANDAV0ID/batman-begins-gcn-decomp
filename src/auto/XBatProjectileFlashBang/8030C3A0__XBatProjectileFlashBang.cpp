// @match _._23XBatProjectileFlashBang
// 0x8030C3A0, 32 bytes: XBatProjectileFlashBang::~XBatProjectileFlashBang(void)
struct XBatProjectileFlashBang;
struct XBatProjectileHoming;
struct XBatProjectileHoming {
    ~XBatProjectileHoming(void);
};
struct XBatProjectileFlashBang : XBatProjectileHoming {
    ~XBatProjectileFlashBang(void);
};
XBatProjectileFlashBang::~XBatProjectileFlashBang(void) {
}
