// @match CreateObject__26XBatProjectileSmokeGrenade
// 0x8004A81C, 72 bytes: XBatProjectileSmokeGrenade::CreateObject(void)
struct S_v1;
struct XBatProjectileHoming;
struct XBatProjectileSmokeGrenade;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XBatProjectileHoming {
    XBatProjectileHoming(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XBatProjectileSmokeGrenade : XBatProjectileHoming {
    XBatProjectileSmokeGrenade(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x4D0];
};
S_v1 *XBatProjectileSmokeGrenade::CreateObject(void) {
    XBatProjectileSmokeGrenade *v1;
    v1 = new XBatProjectileSmokeGrenade;
    return (S_v1 *)v1;
}
