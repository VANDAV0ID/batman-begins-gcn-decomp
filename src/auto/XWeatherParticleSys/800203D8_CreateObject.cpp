// @match CreateObject__19XWeatherParticleSys
// 0x800203D8, 72 bytes: XWeatherParticleSys::CreateObject(void)
struct S_v1;
struct XParticleSys;
struct XWeatherParticleSys;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XParticleSys {
    XParticleSys(void);
    char pad_0[0x54];
    virtual void vf_008(void);
};
struct XWeatherParticleSys : XParticleSys {
    XWeatherParticleSys(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_58[0x2A8];
};
S_v1 *XWeatherParticleSys::CreateObject(void) {
    XWeatherParticleSys *v1;
    v1 = new XWeatherParticleSys;
    return (S_v1 *)v1;
}
