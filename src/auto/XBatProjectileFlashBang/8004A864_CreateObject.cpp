// @match CreateObject__23XBatProjectileFlashBang
// 0x8004A864, 72 bytes: XBatProjectileFlashBang::CreateObject(void)
struct S_v1;
struct XBatProjectileFlashBang;
struct XBatProjectileHoming;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XBatProjectileHoming {
    XBatProjectileHoming(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XBatProjectileFlashBang : XBatProjectileHoming {
    XBatProjectileFlashBang(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x4D0];
};
S_v1 *XBatProjectileFlashBang::CreateObject(void) {
    XBatProjectileFlashBang *v1;
    v1 = new XBatProjectileFlashBang;
    return (S_v1 *)v1;
}
