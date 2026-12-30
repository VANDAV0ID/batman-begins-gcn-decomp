// @match CreateObject__17XItemPhysics_Tilt
// 0x80175688, 72 bytes: XItemPhysics_Tilt::CreateObject(void)
struct S_v1;
struct XItemPhysics;
struct XItemPhysics_Tilt;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemPhysics {
    XItemPhysics(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_Tilt : XItemPhysics {
    XItemPhysics_Tilt(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_10[0x1F8];
};
S_v1 *XItemPhysics_Tilt::CreateObject(void) {
    XItemPhysics_Tilt *v1;
    v1 = new XItemPhysics_Tilt;
    return (S_v1 *)v1;
}
