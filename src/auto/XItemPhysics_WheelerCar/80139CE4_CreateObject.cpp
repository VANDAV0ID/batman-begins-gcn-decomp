// @match CreateObject__23XItemPhysics_WheelerCar
// 0x80139CE4, 72 bytes: XItemPhysics_WheelerCar::CreateObject(void)
struct S_v1;
struct XItemPhysics_BaseScript;
struct XItemPhysics_WheelerCar;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemPhysics_BaseScript {
    XItemPhysics_BaseScript(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_WheelerCar : XItemPhysics_BaseScript {
    XItemPhysics_WheelerCar(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_10[0x220];
};
S_v1 *XItemPhysics_WheelerCar::CreateObject(void) {
    XItemPhysics_WheelerCar *v1;
    v1 = new XItemPhysics_WheelerCar;
    return (S_v1 *)v1;
}
