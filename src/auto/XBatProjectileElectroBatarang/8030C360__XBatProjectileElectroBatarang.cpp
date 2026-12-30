// @match _._29XBatProjectileElectroBatarang
// 0x8030C360, 32 bytes: XBatProjectileElectroBatarang::~XBatProjectileElectroBatarang(void)
struct XBatProjectileElectroBatarang;
struct XBatProjectileHoming;
struct XBatProjectileHoming {
    ~XBatProjectileHoming(void);
};
struct XBatProjectileElectroBatarang : XBatProjectileHoming {
    ~XBatProjectileElectroBatarang(void);
};
XBatProjectileElectroBatarang::~XBatProjectileElectroBatarang(void) {
}
