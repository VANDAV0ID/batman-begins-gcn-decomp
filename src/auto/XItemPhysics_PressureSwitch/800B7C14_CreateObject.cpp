// @match CreateObject__27XItemPhysics_PressureSwitch
// 0x800B7C14, 72 bytes: XItemPhysics_PressureSwitch::CreateObject(void)
struct S_v1;
struct XItemPhysics;
struct XItemPhysics_PressureSwitch;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemPhysics {
    XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_PressureSwitch : XItemPhysics {
    XItemPhysics_PressureSwitch(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_10[0x200];
};
S_v1 *XItemPhysics_PressureSwitch::CreateObject(void) {
    XItemPhysics_PressureSwitch *v1;
    v1 = new XItemPhysics_PressureSwitch;
    return (S_v1 *)v1;
}
