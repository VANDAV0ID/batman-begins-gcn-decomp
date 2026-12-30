// @match CreateObject__27XBatProjectileHFTransponder
// 0x8004A7D4, 72 bytes: XBatProjectileHFTransponder::CreateObject(void)
struct S_v1;
struct XBatProjectileHFTransponder;
struct XBatProjectileHoming;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XBatProjectileHoming {
    XBatProjectileHoming(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XBatProjectileHFTransponder : XBatProjectileHoming {
    XBatProjectileHFTransponder(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x4D0];
};
S_v1 *XBatProjectileHFTransponder::CreateObject(void) {
    XBatProjectileHFTransponder *v1;
    v1 = new XBatProjectileHFTransponder;
    return (S_v1 *)v1;
}
