// @match CreateObject__29XBatProjectileElectroBatarang
// 0x8004A78C, 72 bytes: XBatProjectileElectroBatarang::CreateObject(void)
struct S_v1;
struct XBatProjectileElectroBatarang;
struct XBatProjectileHoming;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XBatProjectileHoming {
    XBatProjectileHoming(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XBatProjectileElectroBatarang : XBatProjectileHoming {
    XBatProjectileElectroBatarang(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x4D0];
};
S_v1 *XBatProjectileElectroBatarang::CreateObject(void) {
    XBatProjectileElectroBatarang *v1;
    v1 = new XBatProjectileElectroBatarang;
    return (S_v1 *)v1;
}
